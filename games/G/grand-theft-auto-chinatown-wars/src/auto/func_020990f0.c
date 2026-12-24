/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02098e34();
s32 func_02098e60();
s32 func_02098e78();
void func_02099220();
extern M2C_UNK data_027e0954;

s32 func_020990f0(void *arg0, s32 *arg1) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r6;

    var_r6                      = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((s16) M2C_FIELD(arg0, s16 *, 0xA) >> 8);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) *arg1;
    temp_r0                     = func_02098e34((s32) &data_027e0954, (s32) M2C_FIELD(arg0, u16 *, 0x10));
    temp_r4                     = (s32) (temp_r0 << 0x10) >> 8;
    if ((s32) M2C_FIELD(arg0, s16 *, 0xA) >= (s32) (s16) temp_r4) {
        if (func_02098e60((s32) &data_027e0954, (s32) M2C_FIELD(arg0, u16 *, 0x10)) != 0) {
            M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) ((temp_r0 - 1) << 0x10) >> 8);
            M2C_FIELD(arg0, s8 *, 0x19) = 1;
            var_r6                      = 0;
        } else {
            temp_r1 = (s16) temp_r4;
            if ((s32) M2C_FIELD(arg0, s16 *, 0xA) >= (s32) temp_r1) {
                do {
                    M2C_FIELD(arg0, s16 *, 0xA) -= temp_r1;
                } while ((s32) M2C_FIELD(arg0, s16 *, 0xA) >= (s32) temp_r1);
            }
        }
    }
    temp_r2 = (s16) M2C_FIELD(arg0, s16 *, 0xA) >> 8;
    if (M2C_FIELD(arg0, s32 *, 0xC) != temp_r2) {
        func_02099220((s32) arg0, func_02098e78((s32) &data_027e0954, (s32) M2C_FIELD(arg0, u16 *, 0x10), temp_r2));
    }
    return var_r6;
}
