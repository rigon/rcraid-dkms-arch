/* 5.15+: scsi_cmnd->request replaced by scsi_cmd_to_rq() */
#include <scsi/scsi_cmnd.h>

static struct request * __used f(struct scsi_cmnd *c)
{
	return scsi_cmd_to_rq(c);
}
