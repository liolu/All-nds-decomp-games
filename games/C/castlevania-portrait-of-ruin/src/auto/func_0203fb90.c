/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_0203fb90(s32 arg0) {
    return M2C_FIELD((data_020ca580 + arg0), u8 *, 0x1BC3C) & 8;
}
