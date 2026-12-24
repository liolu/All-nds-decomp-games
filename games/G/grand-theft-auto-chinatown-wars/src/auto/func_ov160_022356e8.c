/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a842c();
void func_ov160_022364ec();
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
void func_ov160_02234d24();
void func_02001870();
void func_02054424();
void func_ov160_02234e28();
void func_ov160_02236288();
extern M2C_UNK data_02178a30;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0130;

void func_ov160_022356e8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r7;
    u8 var_r4;
    u8 var_r6;
    u8 var_r6_2;
    void *temp_r6;

    func_020a842c(&data_021ec7a8);
    func_ov160_022364ec(arg0);
    func_020545f8(arg0);
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(), 0x24)(&data_021e2360, 1, 1);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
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
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r1 != 0) {
        func_02001498(&data_027e0130, temp_r1);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    }
    var_r6 = 0;
    do {
        temp_r4_2 = var_r6 * 4;
        temp_r1_3 = M2C_FIELD((arg0 + temp_r4_2), s32 *, 0xC4);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD((arg0 + temp_r4_2), s32 *, 0xC4) = 0;
        }
        temp_r1_4 = M2C_FIELD((arg0 + temp_r4_2), s32 *, 0xB8);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD((arg0 + temp_r4_2), s32 *, 0xB8) = 0;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 2U);
    var_r6_2 = 0;
    do {
        temp_r7   = var_r6_2 * 4;
        temp_r4_3 = M2C_FIELD((arg0 + temp_r7), s32 *, 0xEC);
        if (temp_r4_3 != 0) {
            if (temp_r4_3 != 0) {
                func_ov160_02234d24(temp_r4_3);
                func_02001870(temp_r4_3);
            }
            M2C_FIELD((arg0 + temp_r7), s32 *, 0xEC) = 0;
        }
        var_r6_2 += 1;
    } while ((u32) var_r6_2 < 0x64U);
    var_r4 = 0;
    do {
        temp_r6   = arg0 + (var_r4 * 4);
        temp_r1_5 = M2C_FIELD(temp_r6, s32 *, 0x27C);
        if (temp_r1_5 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_5, 0);
            M2C_FIELD(temp_r6, s32 *, 0x27C) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0xAU);
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r1_6 != 0) {
        func_02054424(arg0, temp_r1_6);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xCC);
        if (temp_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    temp_r1_7                    = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    temp_r1_9 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 0);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_r1_10 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r1_10 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_10, 1);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x2AC);
    if (temp_r4_4 != 0) {
        if (temp_r4_4 != 0) {
            func_ov160_02234e28(temp_r4_4);
            func_02001870(temp_r4_4);
        }
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    func_ov160_02236288(arg0);
}
