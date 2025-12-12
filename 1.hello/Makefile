KDIR := /home/linger/Linux/rk3568_linux_5.10/rk3568_linux_5.10/kernel

# 要编译的模块
obj-m := hello.o 

# 编译 .ko
all:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=arm64 CROSS_COMPILE=aarch64-linux-gnu- modules

# 只清理中间文件，保留 .ko
clean:
	rm -f *.o *.mod.c *.mod *.symvers modules.order .*.cmd

# 如果你有一天想把 .ko 也一起删掉，可以用这个
distclean: clean
	rm -f *.ko
