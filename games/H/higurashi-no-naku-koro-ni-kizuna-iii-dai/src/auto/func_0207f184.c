#include "m2c.h"

M2C_UNK func_0200da48();                            /* extern */
s32 func_0200da88();                                /* extern */
extern u8 data_0210f2d4;
extern u16 data_0210f334;

u8 func_0207f184(void) {
    if (func_0200da88() == 0) {
        data_0210f334 = 0;
        data_0210f2d4 = 0;
        return 0U;
    }
    if ((data_0210f334 == 0) && ((u32) data_0210f2d4 > 1U)) {
        data_0210f2d4 = 1;
        func_0200da48();
    }
    if (data_0210f334 != 0) {
        data_0210f334 -= 1;
    }
    return data_0210f2d4;
}
