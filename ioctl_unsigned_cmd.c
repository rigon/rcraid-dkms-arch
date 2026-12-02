/* 5.1+: the SCSI host ioctl takes an unsigned int cmd */
#include <scsi/scsi_host.h>

static int f(struct scsi_device *dev, unsigned int cmd, void __user *arg)
{
	return 0;
}

static struct scsi_host_template t __used = { .ioctl = f };
