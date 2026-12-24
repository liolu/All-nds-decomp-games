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
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020b7d30();
void func_02002008();
void func_020b7f50();
void func_02001970();
void func_020a1694();
void func_01fff558();
void func_020a7770();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov075_02225d8c;
extern M2C_UNK data_ov075_02225d98;
extern M2C_UNK data_ov075_02226568;

void func_ov075_022221e0(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020bcfa0(sp30, &data_021ebfe9, arg0 + 0x44, 0, 1, 0);
    func_020b785c(arg0 + 0x54, sp30);
    func_02016c74(sp30);
    func_020a3818(sp50, &data_ov075_02225d8c);
    func_020a6d30(arg0 + 0x54, sp50, 0, 0);
    func_020b40d4(arg0 + 0x54, 0x5A);
    func_020b7848(sp28, arg0 + 0x54);
    func_020bcec4(sp20, &data_021ebfe9, 1, sp28, 0, 0, 0);
    func_020abc28(arg0 + 0x3C, sp20);
    func_02016c68(sp20);
    func_02016c74(sp28);
    func_020b7d30(arg0 + 0x54, 0xF);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp44, &data_ov075_02225d98);
    func_020b7f50(arg0 + 0x54, sp44, 0, 0, 0x21, sp1C, sp18);
    func_020a3818(sp38, &data_ov075_02225d98);
    func_02001970(sp14, 0x2000);
    func_020a1694(arg0 + 0x64, sp38, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov075_02226568));
    func_020a7770(arg0 + 0x54, arg0 + 0x64, spC);
    func_02002a58(spC);
}
