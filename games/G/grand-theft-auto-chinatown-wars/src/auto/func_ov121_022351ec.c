/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200e618();
void func_0200747c();
void func_ov121_022351e0();
void func_020163bc();
void func_020545f8();
void func_020088d4();
s32 func_02008efc();
void func_02007ac4();
void func_0200bda4();
void func_02004948();
void func_020627e4();
void func_02060c50();
extern M2C_UNK data_021727c0;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021842bc;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e26bc;
extern s32 data_021f114c;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e019c;

void func_ov121_022351ec(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r5;
    s32 temp_r5_2;
    u32 temp_r1;

    temp_r1 = (u32) (data_021f114c << 0x12) >> 0x1D;
    if (M2C_FIELD(arg0, s32 *, 0x2F0) != temp_r1) {
        func_0200e618(&data_027e019c, temp_r1);
        M2C_FIELD(&data_021727c0, s8 *, 0x13) = 1;
        func_0200747c(&data_027e0118);
    }
    func_ov121_022351e0(0);
    func_020163bc(&data_021842bc);
    func_020545f8(arg0);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_020088d4(&data_02178a30, 0, 2);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x2F4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x2A4);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x2AC);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x2C4);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    }
    func_020627e4(&data_021e1a48);
    func_02060c50(&data_021e26bc, 0, 3);
}
