/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020058d0();                        /* extern */
s32 func_02005f2c();                                /* extern */
s32 func_0200db10();                                /* extern */
void *func_02021c64();                           /* extern */
s32 func_020222c8();                             /* extern */
extern M2C_UNK data_020badd4;

s32 func_0200539c(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if ((M2C_FIELD(&data_020badd4, u8 *, 0x18) != 0) && (func_020222c8(0xE3) == 0) && (func_0200db10() > 0x1E) &&
        (func_0200db10() < 0x23) && (func_020058d0(0xE3, 2) == 0)) {
        temp_r4 = func_02005f2c();
        if (temp_r4 >= (s32) ((u32) (M2C_FIELD(func_02021c64(0xE3), u8 *, 0x75) << 0x19) >> 0x1C)) {
            var_r5 = 1;
        }
    }
    return var_r5;
}
