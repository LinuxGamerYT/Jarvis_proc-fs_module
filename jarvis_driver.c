#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/proc_fs.h>
#include <linux/uaccess.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("DoomGamerYT");
MODULE_DESCRIPTION("Basic read loadable kernel module");

static ssize_t jarvis_proc_read( struct file *file, char __user *buffer, size_t count, loff_t *offset){
    char message[] = "Hello from Jarvis kernel module!\n";

    return simple_read_from_buffer(
        buffer,
        count,
        offset,
        message,
        sizeof(message) - 1
    );
}

static struct proc_dir_entry *custom_proc_node;

static const struct proc_ops jarvis_proc_ops = {
    .proc_read = jarvis_proc_read,
};

static int __init jarvis_module_init(void)
{
    pr_info("jarvis_module_init: entry\n");

    custom_proc_node = proc_create(
        "jarvis_driver",
        0444,
        NULL,
        &jarvis_proc_ops
    );

    if (custom_proc_node == NULL ) {
        pr_err("jarvis_module_init: failed to create proc entry\n");
        return -ENOMEM;
    }
    
    pr_info("jarvis_module_init: exit \n");
    return 0;
}

static void __exit jarvis_module_exit(void)
{
    pr_info("jarvis_module_exit: entry \n");

    proc_remove(custom_proc_node);

    pr_info("jarvis_module_exit: exit\n");
}

module_init(jarvis_module_init);
module_exit(jarvis_module_exit);
