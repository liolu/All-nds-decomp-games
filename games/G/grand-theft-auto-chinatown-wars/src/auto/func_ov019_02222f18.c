/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7b9c();
void func_020b7cc0();
void func_020b8bfc();
void func_020a6f74();
void func_02016cbc();
void func_ov019_02221a64();
s32 func_ov019_02221bec();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
void func_020b8824();
void func_020a75c0();
void func_02001ff8();
void func_020a7564();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020ac40c();
void func_ov019_02222e5c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov019_0222470c;
extern M2C_UNK data_ov019_02224824;
extern M2C_UNK data_ov019_02224e48;
extern M2C_UNK data_ov019_02224e50;
extern M2C_UNK data_ov019_02224e58;

void func_ov019_02222f18(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp34, &data_021ebfe9, arg2, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp34);
    func_02016c74(sp34);
    func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov019_02224824 + (0xC * arg1))));
    func_020a6d30(arg0 + 0x1C, sp48, 0, 0);
    func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov019_0222470c + (arg1 * 4))));
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020b7cc0(arg0 + 0x1C, 0xBE);
    func_020b8bfc(arg0 + 0x1C, 0xC8);
    func_020a6f74(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
    func_02016cbc(arg0 + 0x60, arg3);
    if (arg4 != 0) {
        func_ov019_02221a64(arg0);
    } else if (func_ov019_02221bec(arg0) != 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov019_02224e58));
        func_020b61e8(&data_021ebfe2, 0xA, sp2C);
        func_02002a58(sp2C);
    } else {
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov019_02224e50));
        func_020b61e8(&data_021ebfe2, 0x14, sp24);
        func_02002a58(sp24);
    }
    if (func_ov019_02221bec(arg0) != 0) {
        func_020b8824(arg0 + 0x1C, 0x18);
    } else {
        func_020b8824(arg0 + 0x1C, 0x17);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov019_02224e48));
    func_020a75c0(arg0 + 0x1C, sp1C);
    func_02002a58(sp1C);
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        func_02001ff8(sp3C, arg0 + 0x40);
        func_020a7564(arg0 + 0x1C, sp3C);
        func_020b7b9c(arg0 + 0x1C, 0);
        func_020b7848(sp14, arg0 + 0x1C);
        func_020bcec4(spC, &data_021ebfe9, 1, sp14, 0, 0, 0);
        func_020abc28(arg0 + 0x24, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020ac40c(arg0 + 0x24, 0);
        func_020b7b9c(arg0 + 0x1C, 1);
        if (M2C_FIELD(arg0, s32 *, 0x58) == M2C_FIELD(arg0, s32 *, 0x54)) {
            func_ov019_02222e5c(arg0);
        }
    }
}
