# rcraid-dkms

Arch Linux package for AMD's RAIDXpert `rcraid` driver (NVMe/SATA RAID on AM4
chipsets such as X370), built with DKMS against every installed kernel.

## Why use this project

You can find similar projects, mainly:

- [rcraid-dkms on AUR](https://aur.archlinux.org/packages/rcraid-dkms) (outdated)
- [FritzOnFire/rcraid-dkms-arch](https://github.com/FritzOnFire/rcraid-dkms-arch)
- [thopiekar/rcraid-dkms](https://github.com/thopiekar/rcraid-dkms) 
  (and its forks
    [switchboy](https://github.com/switchboy/rcraid-dkms),
    [Marwis2](https://github.com/Marwis2/rcraid-dkms),
    [fabscav](https://github.com/fabscav/rcraid-dkms))

This package builds on top of their work, but with a different approach and benefits:

- **Source only.** DKMS builds the module for every installed kernel; the
  package does not ship a module prebuilt for the running kernel.
- **Compatibility.** One source tree targets every kernel from 3.17 up to current releases.
- **Feature detection.** Probes test the kernel API directly, so the driver
  builds correctly on kernels with backported changes. See
  [Feature detection](#feature-detection).
- **Smaller patches.** Version-independent fixes have their own patches, so
  each `linux-X.Y.patch` holds only that kernel's change.

## Driver version

The package uses driver **8.01.00.039** (December 2016, for RHEL 7.3 and
Ubuntu 16.04), shipped in AMD's **17.2.1** software release.

[AMD's newer driver 9.3](https://www.amd.com/en/support/downloads/drivers.html/chipsets/strx4/trx40.html)
(2021) was released for Threadripper TRX40 and mainly only adds NVMe support.
Its kernel glue code differs substantially from 8.1, so porting it means
starting over, for little benefit.

## Install

The driver archive is not redistributable, so `makepkg` cannot download it.

1. Download [`raid_linux_driver_8_01_00_039_public.zip`](https://www2.ati.com/drivers/raid_linux_driver_8_01_00_039_public.zip) from
   [AMD's X370 chipset](https://www.amd.com/en/support/downloads/previous-drivers.html/chipsets/am4/x370.html).
2. Place it next to the `PKGBUILD`.
3. Install the headers for each kernel you use (`linux-headers`,
   `linux-lts-headers`, ...).
4. Build and install:

   ```sh
   makepkg -si
   ```

DKMS builds the module for each kernel with installed headers and rebuilds it
on kernel upgrades.

## Use

- Set the SATA/NVMe controller to RAID mode in the firmware setup.
- Load the module: `modprobe rcraid`.
- If you boot from the array, add `rcraid` to `MODULES` in
  `/etc/mkinitcpio.conf` and regenerate the initramfs (`mkinitcpio -P`).

Check the build with `dkms status`. Build logs live in
`/var/lib/dkms/rcraid/<version>/build/`: `make.log` for the module,
`conftest/conftest.log` for feature detection.

## Layout

| File                   | Purpose                                                     |
|------------------------|-------------------------------------------------------------|
| `PKGBUILD`, `.SRCINFO` | Package definition                                          |
| `dkms.conf`            | DKMS template; `PKGBUILD` fills in name and version         |
| `whitespace.patch`     | Whitespace cleanup of AMD's source, applied first           |
| `fixes.patch`          | Fixes unrelated to kernel versions                          |
| `linux-X.Y.patch`      | Adapts to API changes introduced in kernel X.Y              |
| `conftest.*`, `*.c`    | Kernel feature detection (see below)                        |

## Feature detection

Kernel version checks break on distribution kernels with backports, so the
patches test the kernel API directly where they can.

Each `<name>.c` probe is a small snippet that compiles only if a kernel
feature is present. At build time, `conftest.sh` compiles every probe in one
Kbuild run with the target kernel's flags and writes `rc_conftest.h`, which
holds `#define HAVE_<NAME>` for each probe that compiled. The driver code
selects its implementation with `#ifdef HAVE_<NAME>`.

A probe can fail for an unrelated reason, such as a typo or a missing include,
and silently select the fallback. Rely on a probe only where the fallback then
fails to compile, e.g. a mismatched signature or a missing struct member.

### Add a probe

1. Write `<name>.c`: include the header, then reference the feature in a way
   that fails to compile without it. See `proc_ops.c` for a minimal example.
2. Add the file to `source` and install it to `conftest/` in `prepare()`.
3. Guard the driver change with `#ifdef HAVE_<NAME>`.
4. Run `updpkgsums` and `makepkg --printsrcinfo > .SRCINFO`.

## Credits

AMD wrote the driver. The original package and kernel patches come from the
[upstream AUR repository](https://github.com/FritzOnFire/rcraid-dkms-arch)
and its contributors.
