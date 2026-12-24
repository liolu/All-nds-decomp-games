/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a74d8();
void func_020b7890();
s32 func_020a6c54();
void func_02016c68();
void func_020a6cf8();
void func_020abe24();
s32 func_020b40f4();
void func_020abdb8();
void func_020a3818();
void func_020b7848();
void func_020c0258();
void func_02016c74();
void func_020a72ac();
void func_020a86d0();
void func_020a8444();
void func_020a8454();
void func_ov019_02222004();
void func_ov019_022227f8();
void func_ov019_022228f0();
void func_020a17e8();
void func_020a1684();
void func_020a1664();
void func_020bcfa0();
void func_020b785c();
void func_02001970();
void func_02001c34();
void func_020a6d30();
void func_020b40d4();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov019_02224628;
extern M2C_UNK data_ov019_02224e20;

void func_ov019_02221e58(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r5;

    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020b7890(sp2C, arg0 + 0x44, 0);
        temp_r5 = func_020a6c54(sp2C, &data_021ec67c);
        func_02016c68(sp2C);
        if (temp_r5 != 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x2D) == 0) && (M2C_FIELD(arg0, s32 *, 0x7C) != 4)) {
                func_020a6cf8(sp4C, arg0 + 0x44);
                func_020abe24(&data_021ec67c, sp4C, 1, 1);
                func_020abdb8(&data_021ec67c, func_020b40f4(arg0 + 0x44));
            } else {
                func_020a3818(sp40, &data_ov019_02224628);
                func_020abe24(&data_021ec67c, sp40, 1, 1);
                func_020abdb8(&data_021ec67c, 0x122);
            }
        }
        func_020b7848(sp24, arg0 + 0x44);
        func_020c0258(&data_021ebfe9, sp24);
        func_02016c74(sp24);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    func_020a86d0(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_ov019_02222004(arg0 + 0x84);
    func_ov019_022227f8(arg0, 1);
    func_ov019_022228f0(arg0);
    func_020a17e8(arg0 + 0x74, 1, 1, 0, 0, 0);
    func_020a1684(arg0 + 0x74, 0);
    func_020a1664(arg0 + 0x74, 0);
    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0xB8, 0, 1, 0);
    func_020b785c(arg0 + 0x44, sp1C);
    func_02016c74(sp1C);
    func_02001970(sp18, 0x65E199);
    func_02001970(sp14, -0xD447A);
    func_02001970(sp10, 0);
    func_02001c34(sp34, sp18, sp14, sp10);
    func_020a6d30(arg0 + 0x44, sp34, 0, 0);
    func_020b40d4(arg0 + 0x44, 0xB4);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224e20));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
}
