/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7bc4();
void func_020b8824();
void func_020a723c();
void func_020a71f4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_020ac40c();
void func_020ad658();
void func_020b79c4();
void func_020b7b9c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_0222a180;

void func_ov089_022273d4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp1C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp1C);
    func_02016c74(sp1C);
    func_020a6d30(arg0 + 0x1C, arg2, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b7bc4(arg0 + 0x1C, 1);
    func_020b8824(arg0 + 0x1C, 0x15);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020b7848(sp14, arg0 + 0x1C);
    func_020bcec4(spC, &data_021ebfe9, 0xF, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x24, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020acb28(arg0 + 0x24, 1);
    func_020ac40c(arg0 + 0x24, 0);
    func_020ad658(arg0 + 0x1C, 8);
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_020b7b9c(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_0222a180));
}
