/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_02069d04();                            /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_0206a120(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;
    s32 temp_r5_2;

    func_02069d04();
    func_020088d4(&data_02178a30, 1, 1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}
