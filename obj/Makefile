
obj-m += key_stroke_logger.o

key_stroke_logger-objs := ../src/key_stroke_logger.o ../src/circular_buffer.o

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
