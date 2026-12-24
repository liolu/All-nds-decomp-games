/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_02226ad8();                /* extern */
M2C_UNK func_ov057_02226c50();                   /* extern */
M2C_UNK func_ov057_02226e70();        /* extern */
s32 func_ov057_02226ea4();               /* extern */
s32 func_ov057_0222799c();                          /* extern */
M2C_UNK func_ov057_02227d80();                /* extern */
M2C_UNK func_ov057_02227e1c(); /* extern */
M2C_UNK func_ov057_02227edc();                /* extern */
M2C_UNK func_ov057_02227f1c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222a3c8;
extern M2C_UNK data_ov057_0222a468;
extern M2C_UNK data_ov057_0222a4f0;
extern M2C_UNK data_ov057_0222a500;

void func_ov057_02227c04(void *arg0) {
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov057_02226c50(arg0 + 0x124C);
    func_ov057_02226ad8(arg0);
    func_ov057_02227d80(arg0);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 0, 1, 1);
    func_02002008(sp40, 5);
    func_020a3818(sp44, &data_ov057_02229f4c);
    func_020a1694(arg0 + 0x68, sp44, sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov057_0222a3c8));
    func_020a7770(&data_021ec67c, arg0 + 0x68, sp38);
    func_02002a58(sp38);
    M2C_FIELD(arg0, s32 *, 0xE98) = 0x384;
    M2C_FIELD(arg0, s32 *, 0xE94) = (s32) (M2C_FIELD(arg0, s32 *, 0xFD0) - func_ov057_0222799c());
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov057_0222a500));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE98), sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov057_0222a468));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE94), sp28);
    func_02002a58(sp28);
    func_ov057_02226e70(sp20, func_ov057_02226ea4(arg0 + 0x1C, 5));
    func_ov057_02226e70(sp18, func_ov057_02226ea4(arg0 + 0x1C, 6));
    func_ov057_02227e1c(arg0 + 0xFD8, sp20, sp18);
    func_020b01b8(sp18);
    func_020b01b8(sp20);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a4f0));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_ov057_02227edc(arg0 + 0x1270);
    func_ov057_02227f1c(arg0 + 0x129C);
}
