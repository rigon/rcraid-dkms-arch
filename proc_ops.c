/* 5.6+: /proc entries take struct proc_ops instead of file_operations */
#include <linux/proc_fs.h>

static const struct proc_ops op __used = { .proc_open = NULL };
