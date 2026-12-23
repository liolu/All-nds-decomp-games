/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008e38();                                /* extern */
M2C_UNK func_02021320();               /* extern */
s32 func_02024218();                        /* extern */

void func_02088aa0(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_02024218(M2C_FIELD(arg0, s32 *, 0xEC) + 8, 0x4C6F676F);
    temp_r5 = func_02024218(M2C_FIELD(arg0, s32 *, 0xEC) + 8, 0x476C696E);
    if (func_02008e38() == 0) {
        func_02021320(temp_r4, 0x255B, 0);
        func_02021320(temp_r5, 0x2556, 0);
        return;
    }
    func_02021320(temp_r4, 0x255C, 0);
    func_02021320(temp_r5, 0x2557, 0);
}
