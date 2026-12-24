/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_ov058_02227548();               /* extern */
s32 func_ov058_022275ec();               /* extern */
M2C_UNK func_ov058_02227f54();        /* extern */
M2C_UNK func_ov058_02228bb4(); /* extern */
M2C_UNK func_ov058_02228c14();                      /* extern */
M2C_UNK func_ov058_02228e18();                      /* extern */
M2C_UNK func_ov058_02229850(); /* extern */
M2C_UNK func_ov058_0222a4f4(); /* extern */
M2C_UNK func_ov058_0222a664();                      /* extern */
M2C_UNK func_ov058_0222b0f0();                /* extern */
extern s32 data_ov058_0222d0ec;
extern M2C_UNK data_ov058_0222d1b4;
extern M2C_UNK data_ov058_0222d1c0;
extern M2C_UNK data_ov058_0222d25c;
extern M2C_UNK data_ov058_0222d268;
extern M2C_UNK data_ov058_0222d274;
extern M2C_UNK data_ov058_0222d280;
extern M2C_UNK data_ov058_0222d2bc;
extern M2C_UNK data_ov058_0222d2c8;
extern M2C_UNK data_ov058_0222d2d4;
extern M2C_UNK data_ov058_0222d2e0;
extern M2C_UNK data_ov058_0222d3c8;
extern M2C_UNK data_ov058_0222d530;
extern M2C_UNK data_ov058_0222d53c;

void func_ov058_0222a214(void *arg0) {
    s32 sp124[3];
    s32 sp118[3];
    s32 sp10C[3];
    s32 sp100[3];
    s32 spF4[3];
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;

    func_020a72ac(arg0 + 0x24, 0);
    func_020a72ac(arg0 + 0x2C, 0);
    func_020a3818(sp118, &data_ov058_0222d2bc);
    func_020a3818(sp124, &data_ov058_0222d25c);
    func_02001970(sp48, 0x5000);
    func_02001970(sp44, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp124, sp118, 0, 1, sp48, sp44);
    func_020a3818(sp100, &data_ov058_0222d2c8);
    func_020a3818(sp10C, &data_ov058_0222d268);
    func_02001970(sp48, 0x5000);
    func_02001970(sp44, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, sp10C, sp100, 0, 1, sp48, sp44);
    func_020a3818(spE8, &data_ov058_0222d2d4);
    func_020a3818(spF4, &data_ov058_0222d274);
    func_02001970(sp48, 0x5000);
    func_02001970(sp44, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, spF4, spE8, 0, 1, sp48, sp44);
    func_020a3818(spD0, &data_ov058_0222d2e0);
    func_020a3818(spDC, &data_ov058_0222d280);
    func_02001970(sp48, 0x5000);
    func_02001970(sp44, 0x19000);
    func_ov058_0222a4f4(arg0 + 0x2C0, spDC, spD0, 0x5A, 1, sp48, sp44);
    func_020a24a4(arg0 + 0x1068);
    var_r7 = &data_ov058_0222d3c8;
    var_r6 = &data_ov058_0222d0ec;
    var_r4 = 0;
    sp20   = arg0 + 0x1068;
    do {
        func_ov058_0222b0f0(arg0);
        func_ov058_02227f54(sp3C, func_ov058_022275ec(arg0 + 0x316C, M2C_FIELD(arg0, s32 *, 0x331C)));
        func_020a3818(spC4, var_r7);
        func_ov058_02228bb4(func_ov058_02227548(arg0 + 0x1074, var_r4), spC4, *var_r6, 0, 5, 0x1E, 0x14, 0x28, sp3C, 0x96,
                            sp20, 1);
        func_02016c74(sp3C);
        func_ov058_02227548(arg0 + 0x1074, var_r4);
        func_ov058_02228c14();
        func_ov058_02227548(arg0 + 0x1074, var_r4);
        func_ov058_0222a664();
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 2);
    func_020a3818(spA0, &data_ov058_0222d53c);
    func_020a3818(spAC, &data_ov058_0222d1c0);
    func_020a3818(spB8, &data_ov058_0222d1b4);
    func_ov058_02229850(func_ov058_02227548(arg0 + 0x1074, 0), spB8, spAC, spA0, arg0 + 0x2C0);
    func_020a3818(sp4C, &data_ov058_0222d530);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 3);
    func_02001c34(sp58, sp2C, sp28, sp24);
    func_020a3818(sp64, &data_ov058_0222d1c0);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02002008(sp38, 3);
    func_02001c34(sp7C, sp38, sp34, sp30);
    func_020a3818(sp88, &data_ov058_0222d1b4);
    temp_r4 = func_ov058_02227548(arg0 + 0x1074, 1);
    func_01ff91c0(sp94, sp88, sp7C);
    func_01ff91c0(sp70, sp64, sp58);
    func_ov058_02229850(temp_r4, sp94, sp70, sp4C, arg0 + 0x2C0);
    var_r4_2 = 0;
    do {
        func_ov058_02227548(arg0 + 0x1074, var_r4_2);
        func_ov058_02228e18();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}
