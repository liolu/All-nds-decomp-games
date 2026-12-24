/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02012c68();
void func_020088d4();
void func_0200892c();
s32 func_02008efc();
void func_02007ac4();
void func_ov157_02234d08();
void func_02001870();
void func_02054424();
void func_ov157_02235b5c();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_027e0118;

void func_ov157_022372a4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r4;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 var_r6;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;
    void *temp_r7;

    func_02012c68(&data_021818e4);
    func_020088d4(&data_02178a30, 1, 2);
    func_0200892c(&data_02178a30, 1, 3);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x108);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(temp_r6, s32 *, 0x108) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 6U);
    var_r4_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r4_2 * 4);
        temp_r1_2 = M2C_FIELD(temp_r6_2, s32 *, 0x120);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(temp_r6_2, s32 *, 0x120) = 0;
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 3U);
    var_r6 = 0;
    do {
        temp_r7 = arg0 + (var_r6 * 4);
        temp_r4 = M2C_FIELD(temp_r7, s32 *, 0x150);
        if (temp_r4 != 0) {
            if (temp_r4 != 0) {
                func_ov157_02234d08(temp_r4);
                func_02001870(temp_r4);
            }
            M2C_FIELD(temp_r7, s32 *, 0x150) = 0;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 0x64U);
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x14C);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2E8) = 0;
    temp_r1_4                    = M2C_FIELD(arg0, s32 *, 0x2EC);
    if (temp_r1_4 != 0) {
        func_02054424(arg0, temp_r1_4);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2EC);
        if (temp_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
        M2C_FIELD(arg0, u8 *, 0xAA)   = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) - 1);
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_r1_5 != 0) {
        func_02054424(arg0, temp_r1_5);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2F0);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
        }
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
        M2C_FIELD(arg0, u8 *, 0xAA)   = (u8) (M2C_FIELD(arg0, u8 *, 0xAA) - 1);
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x2F4);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
        M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    }
    var_r4_3 = 0;
    do {
        temp_r6_3 = arg0 + (var_r4_3 * 4);
        temp_r1_7 = M2C_FIELD(temp_r6_3, s32 *, 0x2F8);
        if (temp_r1_7 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_7, 0);
            M2C_FIELD(temp_r6_3, s32 *, 0x2F8) = 0;
        }
        var_r4_3 += 1;
    } while ((u32) var_r4_3 < 2U);
    func_ov157_02235b5c(arg0);
}
