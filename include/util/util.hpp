#pragma once
#include <cstddef>
#include <stdint.h>
#include "../spdlog/spdlog.h"

/********************************************************************* */
#define XPACKER_VERSION_MAJOR 1
#define XPACKER_VERSION_MINOR 0
#define XPACKER_VERSION_PATCH 0
#define XPACKER_VERSION_STRING "v1.0.0"
/********************************************************************* */

#define XPACKER_WORD uint16_t
#define XPACKER_BYTE uint8_t
#define XPACKER_DELETED_FUNCTION = delete
#define MAY_THROW noexcept(false)

#define XPACKER_DISABLE_COPY(Klass) \
	Klass(const Klass &) XPACKER_DELETED_FUNCTION; 

#define XPACKER_DISABLE_ASSIGN(Klass) \
	Klass &operator=(const Klass &) XPACKER_DELETED_FUNCTION; 

#define XPACKER_DISABLE_MOVE(Klass) \
	Klass(Klass &&) XPACKER_DELETED_FUNCTION; 

#define XPACKER_DISABLE_NEW(Klass) \
	void *operator new[](std::size_t) XPACKER_DELETED_FUNCTION; 

#define XPACKER_DISABLE_DELETE(Klass) \
	void operator delete[](void *) XPACKER_DELETED_FUNCTION; 

#define XPACKER_DISABLE_DEFAULT_CONSTRUCTORS(Klass) \
	XPACKER_DISABLE_COPY(Klass) \
	XPACKER_DISABLE_ASSIGN(Klass) \
	XPACKER_DISABLE_MOVE(Klass)		

#define XPACKER_DISABLE_NEW_DELETE_ARRAY(Klass) \
	XPACKER_DISABLE_NEW(Klass) \
	XPACKER_DISABLE_DELETE(Klass)

// log level = 3 -> info, warn, error
// log level = 2 -> info, error
// log level = 1 -> info
/*
 BASIC LOGGING MACROS
*/

#define LOG_LEVEL 3 // Set the log level here (1, 2, or 3)

#if LOG_LEVEL == 3												
#define LOG(msg, ...) spdlog::info(msg, ##__VA_ARGS__);			
#define LOG_ERROR(msg, ...) spdlog::error(msg, ##__VA_ARGS__);	
#define LOG_WARNING(msg, ...) spdlog::warn(msg, ##__VA_ARGS__);	
#endif

#if LOG_LEVEL == 2												
#define LOG(msg, ...) spdlog::info(msg, ##__VA_ARGS__);			
#define LOG_ERROR(msg, ...) spdlog::error(msg, ##__VA_ARGS__);	
#define LOG_WARNING(msg, ...) 	
#endif

#if LOG_LEVEL == 1												
#define LOG(msg, ...) spdlog::info(msg, ##__VA_ARGS__);			
#define LOG_ERROR(msg, ...)										
#define LOG_WARNING(msg, ...) 	
#endif

/********************************************************************* */
//  DEFAULT LABELS
/********************************************************************* */
#define createLabel(label, msg) label " " msg

/********************************************************************* */
//  EXIT CODE WITH THEIR MEANING
/********************************************************************* */
#define EXIT_NO_INPUT_FILE createLabel("[Error]", "No input file was provided")