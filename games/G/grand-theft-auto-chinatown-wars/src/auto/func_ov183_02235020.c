/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020545f8();
void func_0200534c();
void func_020a841c();
void func_020376c8();
void func_02058d00();
void func_02007ac4();
void func_0200bda4();
void func_02004948();
void func_02007728();
s32 func_02008efc();
void func_020088d4();
void func_02008e94();
void func_020089d0();
extern M2C_UNK data_02178a30;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov183_02235020(s32 arg0) {
    s32 *temp_r0;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    u16 temp_r1;

    func_020545f8(arg0);
    func_0200534c();
    func_020a841c(&data_021ec7a8);
    temp_r1 = M2C_FIELD(arg0, u16 *, 0xE2);
    if (temp_r1 != 0) {
        func_020376c8(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), temp_r1);
    }
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_r1_3                    = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
    }
    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    var_r5                       = arg0;
    do {
        temp_r1_4 = M2C_FIELD(var_r5, s32 *, 0xB4);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
        }
        temp_r0 = var_r5 + 0xB4;
        var_r4 += 1;
        var_r5 += 4;
        *temp_r0 = 0;
    } while (var_r4 < 3);
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    temp_r1_6                    = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x90);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_020088d4(&data_02178a30, 1, 2);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_020088d4(&data_02178a30, 1, 3);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
}
