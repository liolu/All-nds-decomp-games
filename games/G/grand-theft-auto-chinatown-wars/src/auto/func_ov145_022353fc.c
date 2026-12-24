/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020545f8();
void func_02054424();
void func_02007ac4();
void func_0200bda4();
void func_02004948();
void func_02005048();
void func_0200534c();
void func_020088d4();
void func_020b564c();
void func_02060c50();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;

void func_ov145_022353fc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_7;
    s32 temp_r4;
    u32 var_r7;
    u8 temp_r0_4;
    u8 temp_r0_5;
    void *temp_r1_5;
    void *temp_r1_6;
    void *var_r0;
    void *var_r0_2;

    func_020545f8(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r1 != 0) {
        func_02054424(arg0, temp_r1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r0 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
        }
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1_2 != 0) {
        func_02054424(arg0, temp_r1_2);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xAC);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0_2, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_2);
        }
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x374);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x374) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1_4 != 0) {
        func_02054424(arg0, temp_r1_4);
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xB0);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*(M2C_UNK *) temp_r0_3, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0_3);
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    var_r7 = 0;
    do {
        temp_r1_5 = M2C_FIELD((arg0 + var_r7 * 4), void **, 0x378);
        if (temp_r1_5 != 0) {
            temp_r0_4 = M2C_FIELD(temp_r1_5, u8 *, 0x14);
            if (temp_r0_4 == 2) {
                var_r0 = M2C_FIELD(temp_r1_5, void **, 0x2C);
            } else if (temp_r0_4 == 3) {
                var_r0 = M2C_FIELD(M2C_FIELD(temp_r1_5, void **, 0x2C), void **, 0xC);
            } else {
                var_r0 = NULL;
            }
            if (var_r0 != 0) {
                func_02007ac4(&data_027e0118, temp_r1_5, 1);
            } else {
                func_02007ac4(&data_027e0118, temp_r1_5, 0);
            }
            M2C_FIELD((arg0 + var_r7 * 4), void **, 0x378) = NULL;
        }
        temp_r1_6 = M2C_FIELD((arg0 + var_r7 * 4), void **, 0x38C);
        if (temp_r1_6 != 0) {
            temp_r0_5 = M2C_FIELD(temp_r1_6, u8 *, 0x14);
            if (temp_r0_5 == 2) {
                var_r0_2 = M2C_FIELD(temp_r1_6, void **, 0x2C);
            } else if (temp_r0_5 == 3) {
                var_r0_2 = M2C_FIELD(M2C_FIELD(temp_r1_6, void **, 0x2C), void **, 0xC);
            } else {
                var_r0_2 = NULL;
            }
            if (var_r0_2 != 0) {
                func_02007ac4(&data_027e0118, temp_r1_6, 1);
            } else {
                func_02007ac4(&data_027e0118, temp_r1_6, 0);
            }
            M2C_FIELD((arg0 + var_r7 * 4), void **, 0x38C) = NULL;
        }
        var_r7 += 1;
    } while (var_r7 < 5U);
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x46C);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0x46C) = 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_02005048();
    func_0200534c();
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 0, 2);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    func_020b564c();
    func_02060c50(&data_021e26bc, 0, 3);
}
