/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov104_02228180(); /* extern */
extern M2C_UNK data_ov104_0222b3ec;
extern M2C_UNK data_ov104_0222b3f8;
extern M2C_UNK data_ov104_0222b404;
extern M2C_UNK data_ov104_0222b410;
extern M2C_UNK data_ov104_0222b41c;
extern M2C_UNK data_ov104_0222b428;
extern M2C_UNK data_ov104_0222b434;
extern M2C_UNK data_ov104_0222b440;
extern M2C_UNK data_ov104_0222b44c;
extern M2C_UNK data_ov104_0222b458;
extern M2C_UNK data_ov104_0222b464;
extern M2C_UNK data_ov104_0222b470;
extern M2C_UNK data_ov104_0222b47c;
extern M2C_UNK data_ov104_0222b488;

void func_ov104_02227f94(s32 arg0) {
    s32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_02002008(sp3C, 0x23);
    func_02002008(sp40, 0xA);
    func_020a3818(spD4, &data_ov104_0222b3f8);
    func_020a3818(spE0, &data_ov104_0222b3ec);
    func_ov104_02228180(arg0 + 0x3C0, spE0, spD4, 0x10E, 1, sp40, sp3C);
    func_02002008(sp34, 0x23);
    func_02002008(sp38, 0xA);
    func_020a3818(spBC, &data_ov104_0222b410);
    func_020a3818(spC8, &data_ov104_0222b404);
    func_ov104_02228180(arg0 + 0x3C0, spC8, spBC, 0x10E, 1, sp38, sp34);
    func_02002008(sp2C, 0x23);
    func_02002008(sp30, 0xA);
    func_020a3818(spA4, &data_ov104_0222b428);
    func_020a3818(spB0, &data_ov104_0222b41c);
    func_ov104_02228180(arg0 + 0x3C0, spB0, spA4, 0xB4, 1, sp30, sp2C);
    func_02002008(sp24, 0x23);
    func_02002008(sp28, 0xA);
    func_020a3818(sp8C, &data_ov104_0222b440);
    func_020a3818(sp98, &data_ov104_0222b434);
    func_ov104_02228180(arg0 + 0x3C0, sp98, sp8C, 0xB4, 1, sp28, sp24);
    func_02002008(sp1C, 0x23);
    func_02002008(sp20, 0xA);
    func_020a3818(sp74, &data_ov104_0222b458);
    func_020a3818(sp80, &data_ov104_0222b44c);
    func_ov104_02228180(arg0 + 0x3C0, sp80, sp74, 0x5A, 1, sp20, sp1C);
    func_02002008(sp14, 0x23);
    func_02002008(sp18, 0xA);
    func_020a3818(sp5C, &data_ov104_0222b470);
    func_020a3818(sp68, &data_ov104_0222b464);
    func_ov104_02228180(arg0 + 0x3C0, sp68, sp5C, 0x5A, 1, sp18, sp14);
    func_02002008(spC, 0x23);
    func_02002008(sp10, 0xA);
    func_020a3818(sp44, &data_ov104_0222b488);
    func_020a3818(sp50, &data_ov104_0222b47c);
    func_ov104_02228180(arg0 + 0x3C0, sp50, sp44, 0x5A, 1, sp10, spC);
}
