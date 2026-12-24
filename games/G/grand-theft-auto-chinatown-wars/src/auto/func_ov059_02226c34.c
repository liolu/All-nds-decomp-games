/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1664();                 /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov059_02222540(); /* extern */
M2C_UNK func_ov059_02225e70();                   /* extern */
s32 func_ov059_0222664c();                    /* extern */
M2C_UNK func_ov059_02226dd0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02228f04;
extern M2C_UNK data_ov059_02228f7c;
extern M2C_UNK data_ov059_02228f88;
extern M2C_UNK data_ov059_02229730;
extern M2C_UNK data_ov059_02229738;
extern M2C_UNK data_ov059_02229740;
extern M2C_UNK data_ov059_02229748;
extern M2C_UNK data_ov059_02229750;

void func_ov059_02226c34(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov059_02225e70(arg0 + 0x960);
    if (func_ov059_0222664c(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAA0) = 3;
    func_02002008(sp3C, 5);
    func_020a3818(sp58, &data_ov059_02228f04);
    func_020a1694(arg0 + 0x88, sp58, sp3C);
    func_020a6b2c(sp34, &data_021ec67c);
    func_02001970(sp30, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x88, sp34, sp30);
    func_020a6bcc(sp34);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229750));
        return;
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov059_02229748));
    func_020a7770(&data_021ec67c, arg0 + 0x88, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov059_02229740));
    func_020ace18(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov059_02229738));
    func_020adb90(&data_021ec67c, sp18);
    func_02002a58(sp18);
    if (M2C_FIELD(arg0, u8 *, 0xA39) == 0) {
        func_020a854c(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1);
        M2C_FIELD(arg0, u8 *, 0xA39) = 1U;
        func_020a3818(sp40, &data_ov059_02228f88);
        func_020a3818(sp4C, &data_ov059_02228f7c);
        func_ov059_02222540(arg0 + 0xA94, sp4C, sp40);
        func_020a1664(arg0 + 0xA94, 1);
    }
    func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 1, 1, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0xA24) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229730));
        func_020b61e8(&data_021ebfe2, 0xD2, sp10);
        func_02002a58(sp10);
    }
    func_020ad9fc(&data_021ec67c, 5);
    func_ov059_02226dd0(arg0);
}
