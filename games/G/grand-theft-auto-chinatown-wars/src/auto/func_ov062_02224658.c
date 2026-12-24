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
void func_020b7d30();
void func_020a723c();
void func_020a75ac();
void func_020a6f74();
void func_020b7848();
void func_020bcec4();
s32 func_ov062_0222249c();
void func_020abc28();
void func_02016c68();
void func_ov062_022244f4();
void func_020b7b9c();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_ov062_022242d8();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_0222878c;
extern M2C_UNK data_ov062_0222890c;
extern M2C_UNK data_ov062_02228c10;

void func_ov062_02224658(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];

    func_020bcfa0(sp28, &data_021ebfe9, arg0 + 0x28, 0, 1, 0);
    func_020b785c(arg0 + 0x20, sp28);
    func_02016c74(sp28);
    func_020a3818(sp48, (s32) ((M2C_UNK *) ((s8 *) &data_ov062_0222890c + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
    func_020a6d30(arg0 + 0x20, sp48, 0, 0);
    func_020b40d4(arg0 + 0x20, *((M2C_UNK *) ((s8 *) &data_ov062_0222878c + (M2C_FIELD(arg0, s32 *, 0x54) * 4))));
    func_020b7d30(arg0 + 0x20, 0x64);
    func_020a723c(arg0 + 0x20, 1);
    func_020a75ac(arg0 + 0x20, 1);
    func_020a6f74(arg0 + 0x20, 1);
    func_020b7848(sp20, arg0 + 0x20);
    func_020bcec4(sp18, &data_021ebfe9, 0xA, sp20, 0, 0, 0);
    func_020abc28(func_ov062_0222249c(arg0 + 0x30, 0), sp18);
    func_02016c68(sp18);
    func_02016c74(sp20);
    func_ov062_022244f4(arg0, 0);
    func_020b7b9c(arg0 + 0x20, 1);
    func_020a6b2c(sp10, arg0 + 0x20);
    func_020a7e60(sp3C, &data_021ec7a8, sp10, 4, 1);
    func_020aa8d0(arg0 + 0x48, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp10);
    func_020aa758(sp30, arg0 + 0x48);
    func_02002008(spC, 1);
    func_020a7f1c(&data_021ec7a8, sp30, 5, 0, spC, 0);
    func_020aa800(sp30);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) <= 1) {
        func_ov062_022242d8(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228c10));
}
