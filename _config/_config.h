// THIS IS A TEMPLATE FILE
// Read the readme.md file. This file should be modified to suit your needs.

#ifndef GENERAL_CONFIG_H_
#define GENERAL_CONFIG_H_

// Product selection
#define PRODUCT_DEMO						1

// Components for each product
#if PRODUCT_DEMO
	#define COMPONENT_CRC					0
	#define COMPONENT_CIPHER_AES128			0
	#define COMPONENT_CIPHER_SBOX			0
	#define COMPONENT_TOOLS_RP				0
#endif

#endif