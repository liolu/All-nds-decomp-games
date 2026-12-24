#include "m2c.h"

void func_0207b9c4();
s32 func_020bd614();
void func_02006564();
void func_0208f614(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_0207b9c4(temp_r0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_2 != 0) {
        func_0207b9c4(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_3 != 0) {
        func_0207b9c4(temp_r0_3);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_4 != 0) {
        func_0207b9c4(temp_r0_4);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_5 != 0) {
        func_0207b9c4(temp_r0_5);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0_6 != 0) {
        func_0207b9c4(temp_r0_6);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_7 != 0) {
        func_020bd614(temp_r0_7);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_02006564(0, arg0, 0x25C);
    M2C_FIELD(arg0, u8 *, 0x256)  = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x251)  = -1;
    M2C_FIELD(arg0, s8 *, 0x252)  = -1;
    M2C_FIELD(arg0, s8 *, 0x254)  = -1;
    M2C_FIELD(arg0, s8 *, 0x255)  = -1;
    M2C_FIELD(arg0, s8 *, 0x250)  = -1;
    M2C_FIELD(arg0, s8 *, 0x253)  = -1;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0xC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x23C) & ~0xF80) | 0xF80);
}
