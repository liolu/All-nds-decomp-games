/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
extern M2C_UNK data_027e0118;

void func_ov115_0223927c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x844);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x848);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x84C);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x850);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_0200bda4(temp_r5);
        func_02004948(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x844) = 0;
    M2C_FIELD(arg0, s32 *, 0x848) = 0;
    M2C_FIELD(arg0, s32 *, 0x84C) = 0;
    M2C_FIELD(arg0, s32 *, 0x850) = 0;
    M2C_FIELD(arg0, s32 *, 0x868) = 0xA;
}
