#pragma once
#include "_config/_config.h"

#define MORSE_CONFIG_VERSION				270101

#if PRODUCT_DEMO
	#define MORSE_USE_DEMO_COMMANDS 		1

    #define MORSE_BUFFER_SIZE               128
    
    #define MORSE_UNIT_TIME_MS              500
    #define MORSE_DIT_TIME_UNITS            1
    #define MORSE_DAH_TIME_UNITS            3
    #define MORSE_INTER_ELEMENT_TIME_UNITS  1       // The gap between dits and dahs within a character
    #define MORSE_INTER_LETTER_TIME_UNITS   3       // The gap between letters of a word
    #define MORSE_INTER_WORD_TIME_UNITS     7       // The gap between words

	#define MORSE_CONFIG_DONE
#endif

// ========================================
// Error handling
// ========================================

#ifndef MORSE_CONFIG_DONE
	#error "Missing config"
#endif
