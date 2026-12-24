/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7b9c();
void func_020b8ce0();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_020ad658();
void func_020a7004();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov082_022239cc(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x1C, 0, 1, 0);
    func_020b785c(arg0 + 0x3C, sp24);
    func_02016c74(sp24);
    func_020a6d30(arg0 + 0x3C, arg0 + 0x24, 0, 0);
    func_020b40d4(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020b8824(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x34));
    func_020b7b9c(arg0 + 0x3C, 1);
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        func_020b8ce0(arg0 + 0x3C);
        func_020a6b2c(sp1C, arg0 + 0x3C);
        func_020a7e60(sp38, &data_021ec7a8, sp1C, 4, 1);
        func_020aa8d0(arg0 + 0x44, sp38);
        func_020aa800(sp38);
        func_020a6bcc(sp1C);
        func_020aa758(sp2C, arg0 + 0x44);
        func_02002008(sp18, 1);
        func_020a7f1c(&data_021ec7a8, sp2C, 5, 0, sp18, 0);
        func_020aa800(sp2C);
        return;
    }
    func_020ad658(arg0 + 0x3C, 0x18);
    func_020a7004(arg0 + 0x3C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
}
