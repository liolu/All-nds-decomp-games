/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02055e14();               /* extern */
s32 func_02056074();                             /* extern */
M2C_UNK func_020a841c();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_020613f4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r5;

    func_020545f8();
    if (func_02056074(arg0 + 0x824) != 0) {
        func_02007ac4(&data_027e0118, func_02056074(arg0 + 0x824), 0);
        func_02055e14(arg0 + 0x824, 0, 1);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x8DC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x8DC) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x8E8);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x8E8) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90C);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90C) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x8E0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x8E0) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x818);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0x818) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x8E4) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x81C) != 0) {
        M2C_FIELD(arg0, u16 *, 0x81C) = 0U;
        func_020a841c(&data_021ec7a8);
    }
}
