#include "m2c.h"

void func_0209be20();
void func_02004f30();
void func_0209c1ec();
void func_0209c1d4();
void func_0209c8f0();
void func_0209c8c0();
void func_0209caf0();
void func_0209cad8();
void func_0209cb50();
void func_0209bcf4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0209be20(temp_r5);
            func_02004f30(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0209c1ec(temp_r0);
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r5_2 != 0) {
            func_0209c1d4(temp_r5_2);
            func_02004f30(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 != 0) {
        func_0209c8f0(temp_r0_2);
        temp_r5_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r5_3 != 0) {
            func_0209c8c0(temp_r5_3);
            func_02004f30(temp_r5_3);
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_3 != 0) {
        func_0209caf0(temp_r0_3);
        temp_r5_4 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r5_4 != 0) {
            func_0209cad8(temp_r5_4);
            func_02004f30(temp_r5_4);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_4 == 0) {
        return;
    }
    func_0209cb50(temp_r0_4);
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_5, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_5);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
