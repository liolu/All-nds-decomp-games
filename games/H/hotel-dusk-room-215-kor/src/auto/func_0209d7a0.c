#include "m2c.h"

void func_0209d8cc();
void func_02004f08();
void func_0209dc98();
void func_0209dc80();
void func_0209e39c();
void func_0209e36c();
void func_0209e59c();
void func_0209e584();
void func_0209e5fc();
void func_0209d7a0(void *arg0) {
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
            func_0209d8cc(temp_r5);
            func_02004f08(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0209dc98(temp_r0);
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r5_2 != 0) {
            func_0209dc80(temp_r5_2);
            func_02004f08(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 != 0) {
        func_0209e39c(temp_r0_2);
        temp_r5_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r5_3 != 0) {
            func_0209e36c(temp_r5_3);
            func_02004f08(temp_r5_3);
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_3 != 0) {
        func_0209e59c(temp_r0_3);
        temp_r5_4 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r5_4 != 0) {
            func_0209e584(temp_r5_4);
            func_02004f08(temp_r5_4);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_4 == 0) {
        return;
    }
    func_0209e5fc(temp_r0_4);
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0_5, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_5);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
