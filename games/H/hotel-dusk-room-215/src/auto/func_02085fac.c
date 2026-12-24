#include "m2c.h"

void func_0208374c();
extern M2C_UNK data_020fe578;

s32 func_02085fac(s32 arg0) {
    s16 temp_r0;
    s16 temp_r0_3;
    s16 temp_r0_4;
    u16 temp_r0_2;

    temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x546);
    if (temp_r0_3 != 3) {
        return (s32) temp_r0_3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x542);
    if (temp_r0_4 == 2) {
        func_0208374c(&data_020fe578, arg0 + 0x6AC);
        M2C_FIELD(arg0, s16 *, 0x546) = 4;
        return arg0 + 0x500;
    }
    temp_r0_2 = (u16) temp_r0_4;
    if ((u32) temp_r0_2 > 1U) {
        return (s32) temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x548);
    if (temp_r0 == 0) {
        func_0208374c(&data_020fe578, arg0 + 0x6AC);
        M2C_FIELD(arg0, s16 *, 0x546) = 0;
        M2C_FIELD(arg0, s16 *, 0x548) = 1;
        return arg0 + 0x500;
    }
    if (temp_r0 != 1) {
        return (s32) temp_r0;
    }
    func_0208374c(&data_020fe578, arg0 + 0x6AC);
    M2C_FIELD(arg0, s16 *, 0x546) = 4;
    return arg0 + 0x500;
}
