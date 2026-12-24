/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a14b8();
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
s32 func_020a1988();
void func_020a239c();
void func_020ade9c();
void func_020ada7c();
void func_020adaa8();
void func_020ad988();
void func_020a3b24();
void func_01fff558();
void func_020b1c70();
void func_02002a58();
void func_020b61e8();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_0222461c;
extern M2C_UNK data_ov019_02224e28;
extern M2C_UNK data_ov019_02224e30;

void func_ov019_02221d30(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    func_020a14b8(sp24);
    func_020a3818(sp38, &data_ov019_0222461c);
    func_02001970(sp20, 0x400);
    func_020a1694(sp24, sp38, sp20);
    func_020a17e8(sp24, 1, 0, 0, 0, 0);
    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0xD0, 0, 1, 0);
    func_020b785c(arg0 + 0x4C, sp18);
    func_02016c74(sp18);
    func_020a3818(sp2C, &data_ov019_0222461c);
    func_020a6d30(arg0 + 0x4C, sp2C, 0, 0);
    func_020b40d4(arg0 + 0x4C, 0xAF);
    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        func_020a239c(func_020a1988(0), 0);
    }
    func_020ade9c(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ad988(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x80), 0, 1, 1);
    func_020a3b24(0, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov019_02224e30));
    func_020b1c70(sp10, 0xF, 1);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov019_02224e28));
    func_020b61e8(&data_021ebfe2, 0xA, sp8);
    func_02002a58(sp8);
    func_020a17c8(sp24);
}
