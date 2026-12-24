#include "m2c.h"

s32 func_0207e5b8();     /* extern */
extern u16 data_0210f324;
extern M2C_UNK data_021158e4;

s32 func_0202f3b8(void) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_0207e5b8(&data_021158e4, 0x20, 0x40) != 0) || (((u32) (data_0210f324 << 0x1B) >> 0x1F) != 0) ||
        (((u32) (data_0210f324 << 0x1A) >> 0x1F) != 0) || (((u32) (data_0210f324 << 0x1F) >> 0x1F) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
