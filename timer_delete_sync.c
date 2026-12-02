/* 6.2+: del_timer_sync() renamed to timer_delete_sync() */
#include <linux/timer.h>

/* A data reference, not a function: see scsi_cmd_to_rq.c. */
static int (*p)(struct timer_list *) __used = timer_delete_sync;
