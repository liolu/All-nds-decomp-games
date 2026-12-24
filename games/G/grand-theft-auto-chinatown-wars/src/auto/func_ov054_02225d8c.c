/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_020bf734(); /* extern */
M2C_UNK func_ov054_02225ee4();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228708;
extern M2C_UNK data_ov054_0222878c;
extern M2C_UNK data_ov054_02228b28;
extern M2C_UNK data_ov054_02228b30;
extern M2C_UNK data_ov054_02228b38;
extern M2C_UNK data_ov054_02228b40;
extern M2C_UNK data_ov054_02228b48;

void func_ov054_02225d8c(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x1C) == 0) {
        func_020a3818(sp60, &data_ov054_02228708);
        func_020bf734(sp54, &data_021ebfe9, sp60);
        func_020aa8d0(arg0 + 0x1C, sp54);
        func_020aa800(sp54);
    }
    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
    func_02002008(sp38, 0x37);
    func_020a3818(sp48, &data_ov054_02228708);
    func_020a1694(arg0 + 0x39C, sp48, sp38);
    func_020a3818(sp3C, &data_ov054_0222878c);
    func_020bf39c(&data_021ebfe9, sp3C, 0);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov054_02228b48));
    func_020b61e8(&data_021ebfe2, 0xA, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov054_02228b40));
    func_ov054_02225ee4(arg0, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov054_02228b38));
    func_020ace18(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228b30));
    func_020a7790(&data_021ec67c, arg0 + 0x39C, sp18);
    func_02002a58(sp18);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228b28));
        func_020a75c0(arg0 + 0x1C8, sp10);
        func_02002a58(sp10);
    }
}
