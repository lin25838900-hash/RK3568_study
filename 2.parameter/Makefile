# 内核源码路径
KDIR := /home/linger/Linux/rk3568_linux_5.10/rk3568_linux_5.10/kernel

# 要编译的模块
obj-m := parameter.o

# ====== 编译 .ko ======
all:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=arm64 CROSS_COMPILE=aarch64-linux-gnu- modules

# ====== 只清理中间文件，保留 .ko ======
clean:
	rm -f *.o *.mod.c *.mod *.symvers modules.order .*.cmd

# ====== 全清，包括 .ko ======
distclean: clean
	rm -f *.ko

# ====== 板子信息 ======
TARGET_IP   := 10.193.1.102
TARGET_USER := topeet
TARGET_DIR  := /home/topeet

# ====== 一键：编译 + 删中间件 + 拷贝 ======
cpy:
	$(MAKE) all
	$(MAKE) clean
	scp *.ko $(TARGET_USER)@$(TARGET_IP):$(TARGET_DIR)
