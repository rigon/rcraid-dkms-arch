/*
 * 5.16+: the scsi_cmnd->scsi_done pointer replaced by scsi_done(), and
 * DEF_SCSI_QCMD() calls func_lck(cmd) without the done callback.
 *
 * Probe the DEF_SCSI_QCMD() signature, not scsi_done() itself: 5.15.136+
 * backported scsi_done() but kept the pointer and the old signature.
 */
#include <scsi/scsi_host.h>
#include <scsi/scsi_cmnd.h>

static int f_lck(struct scsi_cmnd *c)
{
	return 0;
}

static DEF_SCSI_QCMD(f)

static struct scsi_host_template t __used = { .queuecommand = f };
