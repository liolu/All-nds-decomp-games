/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_ov156_02237ee4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    M2C_FIELD(arg0, s8 *, 0x6F4) = 0;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x6E4);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x6E8);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x6EC);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x6E0);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
    }
}
