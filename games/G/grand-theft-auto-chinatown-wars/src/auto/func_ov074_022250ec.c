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
void func_020a7004();
void func_020ad658();
void func_020b8ca4();
s32 func_020b780c();
void func_020b7d30();
void func_020b8618();
void func_02002008();
void func_02001c34();
void func_020b4124();
void func_020abe24();
void func_020a7564();
void func_01fff558();
void func_020a7628();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222dd10;
extern M2C_UNK data_ov074_0222dddc;
extern M2C_UNK data_ov074_0222e04c;
extern M2C_UNK data_ov074_0222e058;
extern M2C_UNK data_ov074_0222eb28;

void func_ov074_022250ec(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_020bcfa0(sp30, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
    func_020b785c(arg0 + 0x54, sp30);
    func_02016c74(sp30);
    func_020a3818(sp68, &data_ov074_0222dddc);
    func_020a6d30(arg0 + 0x54, sp68, 1, 0);
    func_020b40d4(arg0 + 0x54, -0x64);
    func_020a7004(arg0 + 0x54, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020ad658(arg0 + 0x54, 0x18);
    func_020b8ca4(arg0 + 0x54, 0);
    func_020b7d30(arg0 + 0x54, func_020b780c(0x64));
    func_020b8618(arg0 + 0x1C, 1);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp5C, sp2C, sp28, sp24);
    func_020b4124(arg0 + 0x1C, sp5C);
    func_020a3818(sp50, &data_ov074_0222dd10);
    func_020a6d30(arg0 + 0x1C, sp50, 1, 0);
    func_020b40d4(arg0 + 0x1C, 0xB9);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a3818(sp44, &data_ov074_0222e04c);
    func_020abe24(arg0 + 0x24, sp44, 1, 0);
    func_020a3818(sp38, &data_ov074_0222e058);
    func_020a7564(arg0 + 0x24, sp38);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov074_0222eb28));
    func_02002008(sp20, 0x2A);
    func_020a7628(arg0 + 0x24, &data_021ec67c, sp20, sp18);
    func_02002a58(sp18);
}
