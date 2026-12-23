/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02049fa4();                              /* extern */
s32 func_02049fb0();                                /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */

s32 func_0204a368(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020587c4();
    temp_r0 = func_02049fb0();
    if (temp_r0 != 0) {
        func_020587d8(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_02049fa4(), s32 *, 0xC8) = arg0;
    func_020587d8(temp_r4);
    return 0;
}
