#include "m2c.h"

/* NitroSDK crt0 module parameters (_start_ModuleParams): data the original build places in .text
   (fakematch exception for BuildInfo). */
#pragma define_section TEXTDATA ".text" \
                                ".text"

extern "C" char data_02038520[]; /* SDK_AUTOLOAD_START, SDK_STATIC_BSS_START */

__declspec(TEXTDATA) void *BuildInfo[] = {
    (void *) 0x020401c0, /* SDK_AUTOLOAD_LIST, outside of this module */
    (void *) 0x020401d8, /* SDK_AUTOLOAD_LIST_END */
    (void *) data_02038520,
    (void *) data_02038520,
    (void *) 0x0203e520, /* SDK_STATIC_BSS_END */
    (void *) 0, /* CompressedStaticEnd */
    (void *) 0x03027531, /* SDK version 3.2.30001 */
    (void *) 0xdec00621, /* SDK_NITROCODE_BE */
    (void *) 0x2106c0de, /* SDK_NITROCODE_LE */
};
