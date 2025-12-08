# module name
obj-m += helloworld.o

# tell kbuild where sources really are
helloworld-objs := ../src/helloworld.o

# output directory for module build products
OBJDIR := $(PWD)/obj

all:
	$(MAKE) -C /lib/modules/$(shell uname -r)/build \
		M=$(OBJDIR) \
		KBUILD_EXTMOD=$(PWD) \
		modules

clean:
	$(MAKE) -C /lib/modules/$(shell uname -r)/build \
		M=$(OBJDIR) \
		KBUILD_EXTMOD=$(PWD) \
		clean
