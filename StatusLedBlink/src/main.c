/**
 * Jon Durrant.
 *
 * Blink STATUS LED
 */

#include "pico/stdlib.h"
#include "pico/status_led.h"

#define DELAY 500 // in microseconds

int main() {
	 	bool rc = status_led_init();
	    hard_assert(rc);
	    while (true) {
	        status_led_set_state(true);
	        sleep_ms(DELAY);
	        status_led_set_state(false);
	        sleep_ms(DELAY);
	    }
	    status_led_deinit();
}
