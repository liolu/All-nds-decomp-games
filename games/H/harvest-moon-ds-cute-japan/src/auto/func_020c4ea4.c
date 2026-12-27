/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021eeebc;

u8 func_020c4ea4(s32 arg0) {
    return M2C_FIELD((data_021eeebc + arg0), u8 *, 0x777C);
}
