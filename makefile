TARGET = blink

%.elf: %.c
	avr-gcc -mmcu=atmega168a -DF_CPU=1000000UL -DBAUD=19200 -Os $< -o $@

%.hex: %.elf
	avr-objcopy -j .text -j .data -O ihex $< $@

flash: $(TARGET).hex
	avrdude -p m168a -c avrisp -b 19200 -P /dev/ttyACM0 -U flash:w:$<
