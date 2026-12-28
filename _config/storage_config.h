#if COMPONENT_STORAGE
#ifndef STORAGE_CONFIG_H_
#define STORAGE_CONFIG_H_
#include "_config/_config.h"

#define STORAGE_CONFIG_VERSION				261226

#if PRODUCT_DEMO
	#define STORAGE_FILE					"storage.txt"
	#define STORAGE_FOLDER					"var"
	#define STORAGE_VAR_NAME_BUF_SIZE		32					// Including NUL
	#define STORAGE_PATH_SIZE				40
	#define	STORAGE_USE_DEMO_COMMANDS		1

	#define STORAGE_CONFIG_DONE
#endif

// ========================================
// Error handling
// ========================================

#ifndef STORAGE_CONFIG_DONE
	#error "Missing config"
#endif

#endif /* STORAGE_CONFIG_H_ */
#endif
