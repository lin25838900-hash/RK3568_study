#include <linux/module.h>
#include <linux/kernel.h>

#define NAME_LEN 32
static char device_name[NAME_LEN] = "rk3568_demo";
module_param_string(device_name, device_name, NAME_LEN, 0644);
MODULE_PARM_DESC(device_name, "Device label shown in logs");

static int __init demo_init(void)
{
    pr_info("demo: init, device_name=%s\n", device_name);
    return 0;
}

static void __exit demo_exit(void)
{
    pr_info("demo: exit, device_name=%s\n", device_name);

}

module_init(demo_init);
module_exit(demo_exit);
MODULE_LICENSE("GPL");
