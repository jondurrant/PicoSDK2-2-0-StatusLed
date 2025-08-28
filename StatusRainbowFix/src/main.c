/**
 * Jon Durrant.
 *
 *  STATUS LED Rainbow
 */

#include "pico/stdlib.h"
#include "pico/status_led.h"

#if !PICO_COLORED_STATUS_LED_AVAILABLE
#warning This requires a board with a WS2812 LED
#endif


#define DELAY 500 // in microseconds
#define RAINBOWLEN  6

int main() {
	 	bool rc = status_led_init();
	    hard_assert(rc);

	    uint32_t rainbow[RAINBOWLEN] = {
	    		0xE40303,
			0xFF8C00,
			0xFFED00,
			0x008026,
			0x004CFF,
			0x732982
	    };


	    while (true) {
			for (int i=0; i < RAINBOWLEN; i++){
					colored_status_led_set_state(false);
					sleep_us(200);
					colored_status_led_set_on_with_color(rainbow[i]);
					sleep_ms(DELAY);
	    	}
	    }
	    status_led_deinit();
}
