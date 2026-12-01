_pkgbase=rcraid
pkgname=rcraid-dkms
pkgver=17.2.1
pkgrel=2
pkgdesc="AMD AM4 socket X370 chipset motherboard NVMe/SATA RAID driver (DKMS)"
arch=('i686' 'x86_64')
url="https://www.amd.com/en/support/chipsets/amd-socket-am4/x370"
license=('GPL2')
depends=('dkms')
optdepends=('linux-headers: build the module for linux'
            'linux-lts-headers: build the module for linux-lts')
# conflicts=("${_pkgbase}")
# install=${pkgname}.install
source=('manual://raid_linux_driver_8_01_00_039_public.zip'
        'dkms.conf'
        'whitespace.patch'
        'linux-4.15.patch'
        'linux-5.4.patch'
        'linux-5.6.patch'
        'linux-5.14.patch'
        'linux-5.15.patch'
        'linux-5.16.patch'
        'linux-5.17.patch'
        'linux-5.18.patch'
        'linux-6.2.patch'
        'linux-6.4.patch'
        'linux-6.6.patch'
        'linux-6.9.patch'
        'linux-6.11.patch'
        'linux-6.14.patch'
        'linux-6.15.patch'
        'linux-6.16.patch'
        'linux-6.18.patch'
        'conftest.patch'
        'conftest.sh'
        'conftest.Kbuild'
        'bios_param_gendisk.c'
        'timer_delete_sync.c'
        'sdev_configure.c'
        'sysrq_handler_u8.c'
        'register_sysctl.c'
        'qcmd_lck_no_done.c'
        'scsi_cmd_to_rq.c'
        'proc_ops.c')
md5sums=('f5692d2ef952f8c903af90cdd9eb3ce6'
         '6f78c424353ae927e81bcbfec67afece'
         'f2dc5af74a353ae4cf5d6085e5649fb7'
         '91f3d53dae1cded41d53d3ea9731ae84'
         'b789d0d2d4a86938747a946a9113815e'
         '6a505f040c09099720ac35836eaa4173'
         '387924da1668f63d6920697a88db1dd1'
         'a8e303b10d632a917e5fb5cf3c21ff87'
         '25620c5c019b07958cd3fb381e3b3c53'
         '8a0851e0d867c7c6365a342306251f23'
         'c662432aece40dd8d4544e0e543c3eeb'
         '3b9fece00ebe514648e36c8731cf22b6'
         'd7f16aeebdf0aed46920ecafb926b1ef'
         '7197c4daa0b68fd7708a7e7b51d0e377'
         'b8a9e571827207fa548917778dfc9773'
         '53c893ff121fd3364ee6685037ce4490'
         '1e420fd92c242d6f6b89e1ca8b5153f9'
         'f771706db54c1a05a72194ab3690e340'
         'f7649e95d42b3bd5cb42e83bb061c46f'
         '7c3823f7e48ac263ac46bf9a49f5da06'
         '57b6fed40f57d3b9cf9a68ca9fb7bb80'
         '566d794788196860362801fbdfb041fe'
         'eca3ff1213b32c5737f65cb02c048c82'
         '57fee6796fe58c9aafb7edc665950d90'
         'a8f49b881b54f920ef2a5b91f064a7f6'
         '504216d496ffe91269685ebdb48dfbf7'
         'a13700ca3f1374c02b4e94f0f87b3be9'
         'faf3e3da7ef7b8b2b7a3377fd3663168'
         'c7e95fa3e1e9f6fb9a415be59d7d746b'
         '17ffff58b7c85e2a00635c26d3a9b081'
         '2d2cc1308e652d9c8352a70be9e24000')

prepare() {
    rm -rf ${_pkgbase}-${pkgver}
    mkdir ${_pkgbase}-${pkgver}
    cp driver_sdk/src/* ${_pkgbase}-${pkgver}
    cd ${_pkgbase}-${pkgver}

    # Whitespace cleanup
    patch -Np1 -i ../whitespace.patch

    # Patching the source code
    patch -Np1 -i ../linux-4.15.patch
    patch -Np1 -i ../linux-5.4.patch
    patch -Np1 -i ../linux-5.6.patch
    patch -Np1 -i ../linux-5.14.patch
    patch -Np1 -i ../linux-5.15.patch
    patch -Np1 -i ../linux-5.16.patch
    patch -Np1 -i ../linux-5.17.patch
    patch -Np1 -i ../linux-5.18.patch
    patch -Np1 -i ../linux-6.2.patch
    patch -Np1 -i ../linux-6.4.patch
    patch -Np1 -i ../linux-6.6.patch
    patch -Np1 -i ../linux-6.9.patch
    patch -Np1 -i ../linux-6.11.patch
    patch -Np1 -i ../linux-6.14.patch
    patch -Np1 -i ../linux-6.15.patch
    patch -Np1 -i ../linux-6.16.patch
    patch -Np1 -i ../linux-6.18.patch

    # Kernel feature detection
    patch -Np1 -i ../conftest.patch
    install -Dm644 ../conftest.sh conftest.sh
    install -Dm644 ../conftest.Kbuild conftest/Kbuild
    install -Dm644 ../bios_param_gendisk.c conftest/bios_param_gendisk.c
    install -Dm644 ../timer_delete_sync.c conftest/timer_delete_sync.c
    install -Dm644 ../sdev_configure.c conftest/sdev_configure.c
    install -Dm644 ../sysrq_handler_u8.c conftest/sysrq_handler_u8.c
    install -Dm644 ../register_sysctl.c conftest/register_sysctl.c
    install -Dm644 ../qcmd_lck_no_done.c conftest/qcmd_lck_no_done.c
    install -Dm644 ../scsi_cmd_to_rq.c conftest/scsi_cmd_to_rq.c
    install -Dm644 ../proc_ops.c conftest/proc_ops.c
}

package() {
    local dest="${pkgdir}"/usr/src/${_pkgbase}-${pkgver}

    install -Dm644 dkms.conf "${dest}"/dkms.conf
    sed -e "s/@_PKGBASE@/${_pkgbase}/" \
        -e "s/@PKGVER@/${pkgver}/" \
        -i "${dest}"/dkms.conf

    cp -r ${_pkgbase}-${pkgver}/* "${dest}"/
}
