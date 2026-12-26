#include "_config/_config.h"
#include "uCosmos/uCosmos.h"

#if COMPONENT_CIPHER_AES128
	#include "cipher_aes128/aes128_cbc_soft.h"
	#include "cipher_aes128/aes128_ecb_soft.h"
#endif

#if COMPONENT_CIPHER_SBOX
	#include "cipher_sbox/sbox.h"
#endif

#if COMPONENT_CRC
	#include "crc/crc.h"
#endif

#if COMPONENT_PLAYER
	#include "player/player.h"
#endif

#if COMPONENT_STORAGE
	#include "storage/storage.h"
#endif

#if COMPONENT_TOOLS_ESP32
	#include "tools_esp32/esp32.h"
#endif

#if COMPONENT_TOOLS_RP
	#include "tools_rp/rp.h"
#endif

#define GENERATE_SLEEP_TASK(name)    \
	void name(run_mode_t run_mode) { \
		if(run_mode == os_run)       \
			hal_sleep(1);             \
		else if(run_mode == os_id)   \
			task_name = __func__;    \
	}                                \

GENERATE_SLEEP_TASK(sleep_1ms_task);
GENERATE_SLEEP_TASK(sleep_2ms_task);
GENERATE_SLEEP_TASK(sleep_5ms_task);
GENERATE_SLEEP_TASK(sleep_10ms_task);
GENERATE_SLEEP_TASK(sleep_20ms_task);
GENERATE_SLEEP_TASK(sleep_50ms_task);
GENERATE_SLEEP_TASK(sleep_100ms_task);
GENERATE_SLEEP_TASK(sleep_200ms_task);
GENERATE_SLEEP_TASK(sleep_500ms_task);

void hello_task(run_mode_t run_mode) {
    static int counter = 0;
    
    if(run_mode == os_run) {
        if(counter < 5) {
            LOGW("Hello %d", counter++);
        }
        else {
            task_remove(hello_task);
        }
    }
    else if(run_mode == os_constructor) {
        LOGW("Hello task constructor");
        counter = 0;
    }
    else if(run_mode == os_destructor) {
        LOGW("Hello task destructor");
    }
    else if(run_mode == os_id) {
        task_name = __func__;
    }
}

void clock_task(run_mode_t run_mode) {
	switch(run_mode) {
		case os_run:
			hal_sleep(1);
			break;

		case os_id:
			task_name = __func__;
			break;
	}
}

void display_task(run_mode_t run_mode) {
	switch(run_mode) {
		case os_run:
			hal_sleep(3);
			break;

		case os_id:
			task_name = __func__;
			break;
	}
}

void sensor_task(run_mode_t run_mode) {
	switch(run_mode) {
		case os_run:
			hal_sleep(50);
			break;

		case os_id:
			task_name = __func__;
			break;
	}
}

int main() {
    uCosmos_init();

	#if COMPONENT_PLAYER
		player::init();
	#endif

	#if COMPONENT_STORAGE
		storage::init();
	#endif

    // task_add(hello_task, 1000);
    task_add(clock_task, 10000);
	task_add(display_task, 20);
	task_add(sensor_task, 100);

    uCosmos_scheduler();

	LOGW("End of main()");
    return 0;
}