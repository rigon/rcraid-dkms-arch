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
        'scsi_cmd_to_rq.c')
md5sums=('f5692d2ef952f8c903af90cdd9eb3ce6'
         '6f78c424353ae927e81bcbfec67afece'
         'f2dc5af74a353ae4cf5d6085e5649fb7'
         '91f3d53dae1cded41d53d3ea9731ae84'
         'b789d0d2d4a86938747a946a9113815e'
         '00a15f49b294bd59f11078e110528722'
         '7b91ab02fe3b074a6cf499637013dd1f'
         'a16f8080fbc79a2c3241d50966d3e8ff'
         '8aecda71840220f4cc0dd529b48cb513'
         'f8ca53089f822296183804a2d867209b'
         '70afdd0f9396e08fdde52b0c1c683b14'
         'bbe55c033d56367da01aa079ffa52529'
         '7725fc67068dabcd478bb03cbccb2875'
         '9834f5dd7d01ee278a44883f45cdabad'
         '404e5ca658253d5f1b5c6ea8dfe93e7b'
         '7ae135d106351f7c88546b2aa3b29ca8'
         'c7e5e2a5bf5f701ce1f7f71271800ad8'
         'bd8c95244821bc311d0b7edd11df0f3c'
         '04c7d42e7fbf007d900d7007bb55f641'
         '48dd56a142f218763bbef2ae7d5f8924'
         '57b6fed40f57d3b9cf9a68ca9fb7bb80'
         '566d794788196860362801fbdfb041fe'
         'eca3ff1213b32c5737f65cb02c048c82'
         '57fee6796fe58c9aafb7edc665950d90'
         'a8f49b881b54f920ef2a5b91f064a7f6'
         '504216d496ffe91269685ebdb48dfbf7'
         'a13700ca3f1374c02b4e94f0f87b3be9'
         'faf3e3da7ef7b8b2b7a3377fd3663168'
         'c7e95fa3e1e9f6fb9a415be59d7d746b'
         '17ffff58b7c85e2a00635c26d3a9b081')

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
}

package() {
    local dest="${pkgdir}"/usr/src/${_pkgbase}-${pkgver}

    install -Dm644 dkms.conf "${dest}"/dkms.conf
    sed -e "s/@_PKGBASE@/${_pkgbase}/" \
        -e "s/@PKGVER@/${pkgver}/" \
        -i "${dest}"/dkms.conf

    cp -r ${_pkgbase}-${pkgver}/* "${dest}"/
}
