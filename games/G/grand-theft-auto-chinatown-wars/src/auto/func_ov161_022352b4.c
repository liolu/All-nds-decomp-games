/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200534c();
void func_ov161_02236b2c();
void func_ov161_02236b98();
void func_020545f8();
void func_02058d00();
void func_020088d4();
void func_0200892c();
s32 func_02008efc();
void func_02007728();
void func_0200bda4();
void func_02004948();
void func_02001498();
void func_02007ac4();
void func_02054424();
void func_ov161_02235da8();
extern M2C_UNK data_02178a30;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0130;

void func_ov161_022352b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r4;
    s32 temp_r6;
    u8 var_r4;
    u8 var_r4_2;
    void *temp_r6_2;

    func_0200534c();
    func_ov161_02236b2c(arg0);
    func_ov161_02236b98(arg0);
    func_020545f8(arg0);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(), 0x24)(&data_021e2360, 1, 1);
    func_020088d4(&data_02178a30, 1, 1);
    func_0200892c(&data_02178a30, 1, 3);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r1 != 0) {
        func_02001498(&data_027e0130, temp_r1);
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x15C);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r1_8 != 0) {
        func_02054424(arg0, temp_r1_8);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
        if (temp_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    temp_r1_9                    = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 1);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    temp_r1_10 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r1_10 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_10, 0);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_r1_11 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r1_11 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_11, 0);
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    }
    var_r4 = 0;
    do {
        temp_r6    = var_r4 * 4;
        temp_r1_12 = M2C_FIELD((arg0 + temp_r6), s32 *, 0xE4);
        if (temp_r1_12 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_12, 0);
            M2C_FIELD((arg0 + temp_r6), s32 *, 0xE4) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 2U);
    var_r4_2 = 0;
    do {
        temp_r6_2  = arg0 + (var_r4_2 * 4);
        temp_r1_13 = M2C_FIELD(temp_r6_2, s32 *, 0x160);
        if (temp_r1_13 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_13, 0);
            M2C_FIELD(temp_r6_2, s32 *, 0x160) = 0;
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 3U);
    func_ov161_02235da8(arg0);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(), 0x24)(&data_021e1a48, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(), 0x20)(&data_021e1a48, 1);
}
