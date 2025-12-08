/*  
 *  hello-1.c - The simplest kernel module.
 *  insmod ./helloworld.ko //to insert module
 *  rmmod helloworld     //to remove module
 *  sudo dmesg | tail  //to see kernel messages
 *  lsmod | grep helloworld  //to see if module is loaded
 */
#include <linux/module.h>	/* Needed by all modules */
#include <linux/kernel.h>	/* Needed for KERN_INFO */

int init_module(void)
{
	printk(KERN_INFO "Hello from hell.\n");

	/* 
	 * A non 0 return means init_module failed; module can't be loaded. 
	 */
	return 0;
}

void cleanup_module(void)
{
	printk(KERN_INFO "Goodbye from heaven 1.\n");
}

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Dragana T");
MODULE_DESCRIPTION("A simple Hello World Module");
MODULE_VERSION("1.0");
