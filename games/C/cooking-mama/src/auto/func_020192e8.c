/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202f7e0();
s32 func_020192e8(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r1_2;

    temp_r4 = func_020197fc(arg0, arg1, arg2);
    temp_r0 = func_0202f7e0();
    temp_r1 = M2C_FIELD(temp_r4, s16 *, 0x16);
    if (temp_r1 == 1) {
        temp_r1_2 = temp_r0 + (M2C_FIELD(temp_r4, s32 *, 0) * 2);
        if ((s32) M2C_FIELD(temp_r1_2, s8 *, 0xD) < arg0) {
            M2C_FIELD(temp_r1_2, s8 *, 0xD) = (s8) arg0;
        }
    } else if (temp_r1 == 3) {
        M2C_FIELD(temp_r4, s8 *, 0xC) = (s8) arg0;
    }
    return 0;
}
