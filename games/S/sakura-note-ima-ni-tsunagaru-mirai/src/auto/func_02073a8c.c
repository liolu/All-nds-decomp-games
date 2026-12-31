#include "m2c.h"

void func_0206f3b0();
void func_0206f384();
void func_02034c70();
extern M2C_UNK data_021ba59c;

void func_02073a8c(void *arg0) {
    u16 temp_r0;
    u16 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xAE);
    if (temp_r0 != 0xFFFF) {
        func_0206f3b0(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 0xAC);
    if (temp_r0_2 != 0xFFFF) {
        func_0206f384(temp_r0_2);
        func_02034c70(&data_021ba59c, 0, 0x35D, 1);
    }
    M2C_FIELD(arg0, u16 *, 0xAE) = 0xFFFFU;
    M2C_FIELD(arg0, u16 *, 0xAC) = 0xFFFFU;
}
