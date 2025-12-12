#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

//static:只在本文件可见，不导出符号出去，防止名字跟别的文件里重复
//_init: 内核特殊标记宏，给内核说明这个函数只在初始化阶段用一次，调用完可以把他所在的内存回收掉，初始化常用 也就是入口函数这里
static int __init hello_init(void)
{
    pr_info("hello_drv: init\n");
    return 0;
}
//_exit:退出宏，核心是配合module_exit()使用，让编译器知道这是模块清理函数
static void __exit hello_exit(void)
{
    pr_info("hello_drv: exit\n");
}

//类比于main是module_init 我的析构函数是module_exit
module_init(hello_init);//注册入口函数
module_exit(hello_exit);//注册出口函数

MODULE_LICENSE("GPL");
MODULE_AUTHOR("linger");
MODULE_DESCRIPTION("Simple hello driver for RK3568");
