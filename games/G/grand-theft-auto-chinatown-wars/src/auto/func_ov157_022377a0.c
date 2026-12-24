/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020088d4();
s32 func_02008efc();
void func_02007728();
void func_02054424();
void func_02007ac4();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_ov157_022377a0(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r4;
    u8 var_r6;

    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 1, 3);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r1 != 0) {
        func_02054424(arg0, temp_r1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xE8);
        if (temp_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, u8 *, 0xAA)  = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) - 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    do {
        temp_r4   = var_r6 * 4;
        temp_r1_3 = M2C_FIELD((arg0 + temp_r4), s32 *, 0xB8);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD((arg0 + temp_r4), s32 *, 0xB8) = 0;
        }
        temp_r1_4 = M2C_FIELD((arg0 + temp_r4), s32 *, 0xC8);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD((arg0 + temp_r4), s32 *, 0xC8) = 0;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 4U);
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x2F8);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
}
