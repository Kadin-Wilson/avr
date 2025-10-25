#include <avr/io.h>
#include <avr/power.h>
#include <util/delay.h>

int main(void) {
    DDRB |= 0xff;

    while (1) {
        for (uint8_t i = 0; i < 8; i++) {
            uint8_t base = 0xff >> (8 - i);
            for (uint8_t j = 7; j < 8 && j >= i; j--) {
                PORTB = base | (1 << j);
                _delay_ms(75);
            }
        }
        for (uint8_t i = 0; i < 8; i++) {
            uint8_t base = 0xff >> i;
            for (uint8_t j = 7; j < 8 && j >= i; j--) {
                PORTB = base & ~(1 << (7 - j));
                _delay_ms(75);
            }
        }
    }

    return 0;
}
