/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a17e8();
void func_020a1664();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a7004();
void func_020a71f4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020a719c();
void func_020acb28();
void func_020ac40c();
void func_020ad15c();
void func_020a723c();
void func_020a75ac();
void func_020abffc();
s32 func_ov083_022239a8();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_020ac32c();
void func_020ac300();
s32 func_020b780c();
void func_020b7d30();
void func_02002008();
void func_020b7f50();
void func_01fff558();
void func_02001970();
void func_020a7674();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov083_0222c9dc;
extern M2C_UNK data_ov083_0222cc88;
extern M2C_UNK data_ov083_0222cca0;
extern M2C_UNK data_ov083_0222da38;

void func_ov083_022252ac(void *arg0, s32 arg1) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    if (func_020aa570(arg0 + 0x40) != 0) {
        func_020a17e8(arg0 + 0x40, 1, 1, 1, 1, 0);
        func_020a1664(arg0 + 0x40, 1);
    }
    func_020bcfa0(sp3C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp3C);
    func_02016c74(sp3C);
    func_020a3818(sp5C, (s32) ((M2C_UNK *) ((s8 *) &data_ov083_0222cca0 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_020a6d30(arg0 + 0x1C, sp5C, 0, 0);
    func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov083_0222c9dc + (M2C_FIELD(arg0, s32 *, 0x48) * 4))));
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 0, 1, 1, 0);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020b7848(sp34, arg0 + 0x1C);
    func_020bcec4(sp2C, &data_021ebfe9, 0x13, sp34, 0, 0, 0);
    func_020abc28(arg0 + 0x24, sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020a719c(arg0 + 0x24, 0);
    func_020acb28(arg0 + 0x24, 1);
    func_020ac40c(arg0 + 0x24, 0);
    func_020ad15c(arg0 + 0x24, 0, 0xB);
    func_020a723c(arg0 + 0x24, 1);
    func_020a75ac(arg0 + 0x24, 0);
    func_020abffc(arg0 + 0x24, 8, -1, 0);
    func_020ac2f0(arg0 + 0x24, func_ov083_022239a8(0x28));
    func_020ad218(arg0 + 0x24, 0x14);
    func_020ad208(arg0 + 0x24, 0x28);
    func_020ac32c(arg0 + 0x24, 1, 0);
    func_020ac300(arg0 + 0x24, 0);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0x46));
    func_02002008(sp24, 1);
    func_02002008(sp28, 0x28);
    func_020a3818(sp50, (s32) ((M2C_UNK *) ((s8 *) &data_ov083_0222cc88 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_020b7f50(arg0 + 0x1C, sp50, 1, 1, 0x20000000, sp28, sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov083_0222da38));
    func_020a3818(sp44, (s32) ((M2C_UNK *) ((s8 *) &data_ov083_0222cc88 + (0xC * M2C_FIELD(arg0, s32 *, 0x48)))));
    func_02001970(sp20, 0x5000);
    func_020a7674(arg0 + 0x1C, sp44, sp20, sp18);
    func_02002a58(sp18);
}
