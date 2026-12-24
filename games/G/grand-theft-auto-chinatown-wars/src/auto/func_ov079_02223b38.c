/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b7b9c();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov079_02224424;

void func_ov079_02223b38(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    func_020a6b2c(sp10, arg0 + 0x48);
    func_020a7e60(sp24, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x1C, sp24);
    func_020aa800(sp24);
    func_020a6bcc(sp10);
    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp8);
    func_02016c74(sp8);
    func_020a3818(sp18, &data_ov079_02224424);
    func_020a6d30(arg0 + 0x50, sp18, 0, 0);
    func_020b40d4(arg0 + 0x50, 0x10E);
    func_020b7b9c(arg0 + 0x50, 1);
    func_020a6f74(arg0 + 0x50, 1);
}
