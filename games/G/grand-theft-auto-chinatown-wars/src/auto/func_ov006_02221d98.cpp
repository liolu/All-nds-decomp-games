/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _u32_div_f(...);
M2C_UNK *func_02004b54(...);
s32 func_02004b6c(...);
M2C_UNK func_02005598(...);
s32 func_020078ac(...);
M2C_UNK func_02007ac4(...);
M2C_UNK func_0213506c(...);
extern M2C_UNK data_027e0118;
extern s32 data_027e02d0;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov006_02223e04;

void func_ov006_02221d98(s8 *arg0) {
    s32 sp4C[4];
    s32 sp2C[8];
    s32 sp24[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r0;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x78));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = (s32) (0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 2) {
        if (M2C_FIELD(arg0, s32 *, 0x2950) ==
            M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) (func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x294), 0, 5,
                                                                0x19, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
        } else {
            M2C_FIELD(arg0, s32 *, 0x78) = (s32) (func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x293), 0, 5,
                                                                0x19, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
        }
    }
    temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x7C));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 2) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2958));
        if (temp_r0 == 0) {
            var_r0 = (s32) (((u32) (data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x2954)) / (u32) (0x1E)));
        } else {
            var_r0 = (s32) (((u32) (temp_r0 - (data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x2954))) / (u32) (0x1E)));
        }
        temp_r6 = (s32) (((u32) (var_r0) / (u32) (0x3C)));
        func_0213506c(sp4C, &data_ov006_02223e04, temp_r6, ((u32) (var_r0) % (u32) (0x3C)));
        (*(s32 **) sp24)          = sp2C;
        M2C_FIELD(sp24, s32 *, 4) = (s32) (0x10);
        func_02005598(sp4C, sp24);
        M2C_FIELD(arg0, s32 *, 0x7C) =
            (s32) (func_020078ac(&data_027e0118, sp2C, 2, 5, 0x28, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
    }
}
}
