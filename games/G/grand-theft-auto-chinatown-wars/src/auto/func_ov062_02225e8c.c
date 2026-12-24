/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7298();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abca4();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b826c(); /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov062_02221014();                  /* extern */
M2C_UNK func_ov062_02226068();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_02228d70;

void func_ov062_02225e8c(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if ((func_020a74d8(arg0 + 0x20) == 0) || (func_020a6f30(arg0 + 0x20) == 0) || (func_020a74d8(arg0 + 0x4C) == 0) ||
        (func_020a6f30(arg0 + 0x4C) == 0)) {
        return;
    }
    func_ov062_02226068(arg0);
    func_020b400c(sp50, arg0 + 0x4C);
    func_02002008(sp3C, 1);
    func_02002008(sp40, 0x28);
    func_02001970(sp4C, 0);
    func_02001970(sp48, 0xA000);
    func_02001970(sp44, 0x14000);
    func_02001c34(sp64, sp4C, sp48, sp44);
    func_020b826c(arg0 + 0x20, sp50, sp64, 1, 0, 0x10, sp40, sp3C);
    func_020a2660(sp50);
    func_020bceb8(sp34, &data_021ebfe9, 0xA, 0);
    func_020abc28(func_ov062_02221014(arg0 + 0x3C, 1), sp34);
    func_02016c68(sp34);
    func_020abffc(func_ov062_02221014(arg0 + 0x3C, 1), 8, -1, 0);
    func_020a7298(func_ov062_02221014(arg0 + 0x3C, 1), 0);
    func_020abca4(func_ov062_02221014(arg0 + 0x3C, 1), 0x28);
    func_020a6b2c(sp2C, arg0 + 0x20);
    func_02001970(sp28, 0x1000);
    func_02001970(sp24, 0xFFFFF000);
    func_02001970(sp20, 0xFFFFE000);
    func_02001c34(sp58, sp28, sp24, sp20);
    func_020a6fc0(func_ov062_02221014(arg0 + 0x3C, 1), sp2C, sp58, 1);
    func_020a6bcc(sp2C);
    func_020ad208(func_ov062_02221014(arg0 + 0x3C, 1), 0x64);
    func_020ad218(func_ov062_02221014(arg0 + 0x3C, 1), 0xA);
    func_020ac2f0(func_ov062_02221014(arg0 + 0x3C, 1), 0x2000);
    func_020a6b2c(sp18, arg0 + 0x4C);
    func_020a7514(func_ov062_02221014(arg0 + 0x3C, 1), sp18);
    func_020a6bcc(sp18);
    func_020b400c(sp10, arg0 + 0x4C);
    func_020ac968(func_ov062_02221014(arg0 + 0x3C, 1), sp10, 0x10D00000);
    func_020a2660(sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228d70));
}
