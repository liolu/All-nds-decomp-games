/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_020bcdb4();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020a7564();
void func_020acb28();
void func_020ac40c();
void func_020a71f4();
void func_020a7004();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222de60;
extern M2C_UNK data_ov074_0222e1e4;
extern M2C_UNK data_ov074_0222e848;

void func_ov074_02228614(void *arg0, s32 arg1) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_020abc28(arg0 + 0x24, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    func_020bcdb4(sp24, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x1C, sp24);
    func_02016c68(sp24);
    func_020a3818(sp50, (s32) ((M2C_UNK *) ((s8 *) &data_ov074_0222e1e4 + (0xC * M2C_FIELD(arg0, s32 *, 0x38)))));
    func_020abd84(arg0 + 0x1C, sp50, 1);
    func_020a3818(sp44, &data_ov074_0222de60);
    func_020a7564(arg0 + 0x1C, sp44);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a6b2c(sp1C, arg0 + 0x1C);
    func_020a7e60(sp38, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x2C, sp38);
    func_020aa800(sp38);
    func_020a6bcc(sp1C);
    func_020aa758(sp2C, arg0 + 0x2C);
    func_02001970(sp18, 0x800);
    func_020a7f1c(&data_021ec7a8, sp2C, 9, 0, sp18, 0);
    func_020aa800(sp2C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e848));
}
