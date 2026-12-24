/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
M2C_UNK func_ov051_02226e14();                   /* extern */
M2C_UNK func_ov051_0222c8d4();        /* extern */
M2C_UNK func_ov051_0222c92c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222d678;
extern M2C_UNK data_ov051_0222d684;
extern M2C_UNK data_ov051_0222d690;
extern M2C_UNK data_ov051_0222d6a8;
extern M2C_UNK data_ov051_0222d6b4;
extern M2C_UNK data_ov051_0222d714;
extern M2C_UNK data_ov051_0222d720;
extern M2C_UNK data_ov051_0222d72c;
extern M2C_UNK data_ov051_0222d738;
extern M2C_UNK data_ov051_0222d7c8;
extern M2C_UNK data_ov051_0222d7e0;
extern M2C_UNK data_ov051_0222d7ec;
extern M2C_UNK data_ov051_0222d834;
extern M2C_UNK data_ov051_0222dd80;
extern M2C_UNK data_ov051_0222e8b0;
extern M2C_UNK data_ov051_0222e8b8;

void func_ov051_0222c754(s32 arg0) {
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov051_0222e8b8);
    func_02004c58(&data_ov051_0222e8b0);
    func_ov051_02226e14(arg0);
    func_ov051_0222c8d4(&data_ov000_02217fe0, 1);
    func_020a3818(sp9C, &data_ov051_0222d834);
    func_ov051_0222c92c(&data_ov000_02217e78, sp9C, 0x5A);
    func_020a3818(sp84, &data_ov051_0222d6b4);
    func_020a3818(sp90, &data_ov051_0222d6a8);
    func_ov051_02222260(arg0 + 0x24, sp90, sp84);
    func_020a3818(sp6C, &data_ov051_0222d7ec);
    func_020a3818(sp78, &data_ov051_0222d7e0);
    func_ov051_02222260(arg0 + 0x34, sp78, sp6C);
    func_020a3818(sp54, &data_ov051_0222d7c8);
    func_020a3818(sp60, &data_ov051_0222d690);
    func_ov051_02222260(arg0 + 0x2C, sp60, sp54);
    func_020a3818(sp3C, &data_ov051_0222d684);
    func_020a3818(sp48, &data_ov051_0222d678);
    func_ov051_02222260(arg0 + 0x44, sp48, sp3C);
    func_020a3818(sp24, &data_ov051_0222d720);
    func_020a3818(sp30, &data_ov051_0222d714);
    func_ov051_02222260(arg0 + 0x4C, sp30, sp24);
    func_020a3818(spC, &data_ov051_0222d738);
    func_020a3818(sp18, &data_ov051_0222d72c);
    func_ov051_02222260(arg0 + 0x54, sp18, spC);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020b8d74(arg0 + 0x2384, 8);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov051_0222dd80));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
