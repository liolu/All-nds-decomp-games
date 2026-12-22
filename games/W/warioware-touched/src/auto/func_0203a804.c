/* compiler: 1.2/base */
#include "m2c.h"

u16 func_0203a804(s32 arg0, s32 arg1, s32 arg2) {
    return (u16) ((arg0 & 0x1F) | (((arg2 & 0x1F) << 0xA) | ((arg1 & 0x1F) << 5)));
}
