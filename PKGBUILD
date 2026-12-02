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
        'fixes.patch'
        'linux-4.11.patch'
        'linux-4.15.patch'
        'linux-4.17.patch'
        'linux-5.0.patch'
        'linux-5.1.patch'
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
        'proc_ops.c'
        'ioctl_unsigned_cmd.c')
md5sums=('f5692d2ef952f8c903af90cdd9eb3ce6'
         '6f78c424353ae927e81bcbfec67afece'
         'f2dc5af74a353ae4cf5d6085e5649fb7'
         'cb665bb9d1ad7c5d27951439150ef415'
         '551388dfb751d7f2fc601dd9a1310798'
         'b9e83330a60a780035c0fa6050d7dc09'
         'c81d128d2120872f05a97b19534bcefd'
         '2d8115dc8c2c96469e25f7827659b01b'
         '57155745cfe883f606771c84f02c1dee'
         'b789d0d2d4a86938747a946a9113815e'
         'f874202544e9c9604f822e5bb9d99bff'
         'cff146da0170afd8a328c10441544b38'
         'e7aa6381f60a531f46ac5b6001fabd88'
         '24d1b266fb76a6ba391e434d11ecc392'
         '15224098a710c90007159ee7e7ded44c'
         '1065f5e19e8a1859da1173aa177d4706'
         'bed49e18864e6bbde5000ac702cf7d42'
         '58d1cfc5b111622b9269597c37b0ae9d'
         'c0e988555d2e7eb98476409e9b3da23a'
         '059e4cc8d5b4232a083bcd770e82f8fc'
         '6635fd9f276974dbdd278227520f4007'
         '06b15141ca2dbc0b2c716896d3e0d7ba'
         'c35e96befa496b3c143762dd24513c44'
         'ecf462c76d7e28d9afc77e90a7b095d5'
         'c1300fc6c7ea44b9a4d702546b02e372'
         '57b6fed40f57d3b9cf9a68ca9fb7bb80'
         '1ebe9b69da9c84cfb3173a1056bfba8d'
         'eca3ff1213b32c5737f65cb02c048c82'
         '57fee6796fe58c9aafb7edc665950d90'
         'a8f49b881b54f920ef2a5b91f064a7f6'
         '504216d496ffe91269685ebdb48dfbf7'
         'a13700ca3f1374c02b4e94f0f87b3be9'
         'faf3e3da7ef7b8b2b7a3377fd3663168'
         'c7e95fa3e1e9f6fb9a415be59d7d746b'
         '17ffff58b7c85e2a00635c26d3a9b081'
         '2d2cc1308e652d9c8352a70be9e24000'
         'ab3b0a79d4e6139da8420c5ede9a533f')

prepare() {
    rm -rf ${_pkgbase}-${pkgver}
    mkdir ${_pkgbase}-${pkgver}
    cp driver_sdk/src/* ${_pkgbase}-${pkgver}
    cd ${_pkgbase}-${pkgver}

    # Whitespace cleanup
    patch -Np1 -i ../whitespace.patch

    # Fixes unrelated to kernel versions
    patch -Np1 -i ../fixes.patch

    # Patching the source code
    patch -Np1 -i ../linux-4.11.patch
    patch -Np1 -i ../linux-4.15.patch
    patch -Np1 -i ../linux-4.17.patch
    patch -Np1 -i ../linux-5.0.patch
    patch -Np1 -i ../linux-5.1.patch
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
    install -Dm644 ../ioctl_unsigned_cmd.c conftest/ioctl_unsigned_cmd.c
}

package() {
    local dest="${pkgdir}"/usr/src/${_pkgbase}-${pkgver}

    install -Dm644 dkms.conf "${dest}"/dkms.conf
    sed -e "s/@_PKGBASE@/${_pkgbase}/" \
        -e "s/@PKGVER@/${pkgver}/" \
        -i "${dest}"/dkms.conf

    cp -r ${_pkgbase}-${pkgver}/* "${dest}"/
}
