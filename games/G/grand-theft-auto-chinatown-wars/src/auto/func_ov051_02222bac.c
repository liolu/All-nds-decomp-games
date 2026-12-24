/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();    /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad0b8();            /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020adb04();              /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d528;
extern M2C_UNK data_ov051_0222d534;
extern M2C_UNK data_ov051_0222d540;
extern M2C_UNK data_ov051_0222d564;
extern M2C_UNK data_ov051_0222d588;
extern M2C_UNK data_ov051_0222d5b8;

void func_ov051_02222bac(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp40, &data_ov051_0222d534);
    func_020a3818(sp4C, &data_ov051_0222d528);
    func_ov051_02222260(arg0 + 0x44, sp4C, sp40);
    func_020a1674(arg0 + 0x44, 1);
    func_020a1664(arg0 + 0x44, 1);
    func_020a3818(sp34, &data_ov051_0222d540);
    func_020ac720(arg0 + 0x34, sp34, 0x100000);
    func_020abf34(arg0 + 0x34, 5);
    func_020ac40c(arg0 + 0x34, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = func_020ac164(&data_021ec67c, 2);
    func_020a3818(sp28, &data_ov051_0222d564);
    func_020ac720(&data_021ec67c, sp28, 0x100000);
    func_020abffc(&data_021ec67c, 5, -1, 0);
    func_020adb04(&data_021ec67c, 1);
    func_020bceb8(sp8, &data_021ebfe9, 6, 0);
    func_020abc28(arg0 + 0x3C, sp8);
    func_02016c68(sp8);
    func_020acb28(arg0 + 0x3C, 1);
    func_020a3818(sp1C, &data_ov051_0222d5b8);
    func_020abd84(arg0 + 0x3C, sp1C, 1);
    func_020abdb8(arg0 + 0x3C, 0x2D);
    func_020ad0b8(arg0 + 0x3C, 0x3E, 0x3E);
    func_020bceb8(sp0, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x60, sp0);
    func_02016c68(sp0);
    func_020acb28(arg0 + 0x60, 1);
    func_020a3818(sp10, &data_ov051_0222d588);
    func_020abd84(arg0 + 0x60, sp10, 1);
    func_020abdb8(arg0 + 0x60, 0x5A);
    func_020abffc(arg0 + 0x60, 5, 4, 0);
    func_020abf54(arg0 + 0x60, 0);
    func_020ad208(arg0 + 0x60, 0x64);
}
