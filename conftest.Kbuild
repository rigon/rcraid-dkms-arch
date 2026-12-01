# Probes rely on mismatched pointer types being errors. Recent kernels and
# compilers already do this; make sure older ones do too.
ccflags-y += -Werror=incompatible-pointer-types

# Kbuild before 6.1 builds a single .o target only if it is listed in obj-*.
# conftest.sh passes the probe list.
obj-m := $(CONFTEST_PROBES)
