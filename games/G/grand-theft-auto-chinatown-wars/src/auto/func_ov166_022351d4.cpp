/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
void func_ov166_022358d4(...);
void func_020545f8(...);
void func_020a841c(...);
void func_02058d00(...);
void func_02007ac4(...);
void func_0200bda4(...);
void func_02004948(...);
void func_02007728(...);
s32 func_02008efc(...);
void func_020088d4(...);
void func_02008e94(...);
void func_020089d0(...);
extern M2C_UNK data_021721ac;
extern M2C_UNK data_02178a30;
extern s8 *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov166_022351d4(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;
    s32 var_r5;
    s32 temp_r1_3;
    s32 *temp_r0;
    s32 temp_r1_4;
    s32 temp_r1_5;
    u32 var_r4_2;
    s32 var_r5_2;
    s32 temp_r1_6;
    s32 *temp_r0_2;
    s32 temp_r4;

    func_ov166_022358d4(arg0);
    func_020545f8(arg0);
    M2C_FIELD(&data_021721ac, s8 *, 7) = (s8) (1);
    func_020a841c(&data_021ec7a8);
    func_02058d00(&data_021e2360);
    ((VC0 *) (&data_021e2360))->v((s32) (1), (s32) (1));
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xB0));
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (0);
    temp_r1_2                    = (s32) (M2C_FIELD(arg0, s32 *, 0xB4));
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
    }
    var_r4                       = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (0);
    var_r5                       = (s32) (arg0);
    do {
        temp_r1_3 = (s32) (M2C_FIELD(var_r5, s32 *, 0xB8));
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
        }
        temp_r0 = (s32 *) (var_r5 + 0xB8);
        var_r4 += 1;
        var_r5 += 4;
        *temp_r0 = 0;
    } while (var_r4 < 8);
    temp_r1_4 = (s32) (M2C_FIELD(arg0, s32 *, 0xDC));
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (0);
    temp_r1_5                    = (s32) (M2C_FIELD(arg0, s32 *, 0xD8));
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
    }
    var_r4_2                     = (u32) (0);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (0);
    var_r5_2                     = (s32) (arg0);
    do {
        temp_r1_6 = (s32) (M2C_FIELD(var_r5_2, s32 *, 0xE0));
        if (temp_r1_6 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_6, 0);
        }
        temp_r0_2 = (s32 *) (var_r5_2 + 0xE0);
        var_r4_2 += 1;
        var_r5_2 += 4;
        *temp_r0_2 = 0;
    } while (var_r4_2 < 3U);
    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x90));
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (0);
    }
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_020088d4(&data_02178a30, 1, 2);
    if (M2C_FIELD(arg0, s32 *, 0xA4) == 1) {
        func_020088d4(&data_02178a30, 1, 3);
    }
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
}
}
