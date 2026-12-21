CC=gcc
TARGET=myos
C_FILES=./libb/string.c \
	./libb/io.c \
	./syss/bootup.c \
	./libb/scankey.c \
	./kernel.c
OBJS=$(C_FILES:.c=.o)

all compile: $(TARGET)
all: finale
.PHONY: all compile clean finale

%.o:
	$(CC) -c $(@:.o=.c) -o $@ -ffreestanding -fno-exceptions -m32

$(TARGET): $(OBJS)
	$(shell nasm -f elf loader.asm -o loader.o)
	$(CC) -m32 -nostdlib -nodefaultlibs -lgcc loader.o $? -T linker.ld -z noexecstack -o $(TARGET)

finale:
	$(shell cd ~/Nestor/)
	$(shell cp $(TARGET) ./iso/boot/$(TARGET))
	$(shell grub-mkrescue iso --output=$(TARGET).iso)

clean:
	rm -f *.o $(TARGET) $(TARGET).iso
	find . -name \*.o | xargs --no-run-if-empty rm
