/* 5.15+: scsi_cmnd->request replaced by scsi_cmd_to_rq() */
#include <scsi/scsi_cmnd.h>

/* A data reference, not a function: objtool of 5.18 fails on objects whose
 * only code is a small static function. */
static struct request *(*p)(struct scsi_cmnd *) __used = scsi_cmd_to_rq;
