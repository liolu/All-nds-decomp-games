/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov058_02227548();               /* extern */
s32 func_ov058_022275ec();               /* extern */
M2C_UNK func_ov058_02227f54();        /* extern */
M2C_UNK func_ov058_02228980();        /* extern */
M2C_UNK func_ov058_02228bb4(); /* extern */
M2C_UNK func_ov058_02228c14();                      /* extern */
M2C_UNK func_ov058_02228e18();                      /* extern */
M2C_UNK func_ov058_02229850(); /* extern */
M2C_UNK func_ov058_02229d20();                      /* extern */
M2C_UNK func_ov058_0222a1e0();                /* extern */
M2C_UNK func_ov058_0222b0f0();                /* extern */
extern s32 data_ov058_0222d0ec;
extern M2C_UNK data_ov058_0222d3c8;
extern M2C_UNK data_ov058_0222d530;
extern M2C_UNK data_ov058_0222d53c;
extern M2C_UNK data_ov058_0222d848;

void func_ov058_02229b3c(void *arg0) {
    M2C_UNK sp20;
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_ov058_02229d20();
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {

    } else {
        var_r7 = &data_ov058_0222d3c8;
        var_r6 = &data_ov058_0222d0ec;
        var_r4 = 0;
        sp20   = arg0 + 0x1068;
        do {
            func_ov058_0222b0f0(arg0);
            func_ov058_02227f54(sp44, func_ov058_022275ec(arg0 + 0x316C, M2C_FIELD(arg0, s32 *, 0x331C)));
            func_020a3818(spAC, var_r7);
            func_ov058_02228bb4(func_ov058_02227548(arg0 + 0x1074, var_r4), spAC, *var_r6, 0, 5, 0x1E, 0x14, 0x28, sp44, 0x96,
                                sp20, 1);
            func_02016c74(sp44);
            func_ov058_02227548(arg0 + 0x1074, var_r4);
            func_ov058_02228c14();
            var_r4 += 1;
            var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            var_r6 = (s32 *) ((s8 *) var_r6 + 4);
        } while (var_r4 < 2);
        func_ov058_02228980(sp3C, func_ov058_02227548(arg0 + 0x1074, 0));
        func_020a3818(spA0, &data_ov058_0222d53c);
        func_020abd84(sp3C, spA0, 1);
        func_02016c68(sp3C);
        func_ov058_02228980(sp34, func_ov058_02227548(arg0 + 0x1074, 0));
        func_020abdb8(sp34, 0);
        func_02016c68(sp34);
        func_020a3818(sp7C, &data_ov058_0222d53c);
        func_020a3818(sp88, &data_ov058_0222d53c);
        func_020a3818(sp94, &data_ov058_0222d53c);
        func_ov058_02229850(func_ov058_02227548(arg0 + 0x1074, 0), sp94, sp88, sp7C, arg0 + 0x2C0);
        func_ov058_02228980(sp2C, func_ov058_02227548(arg0 + 0x1074, 1));
        func_020a3818(sp70, &data_ov058_0222d530);
        func_020abd84(sp2C, sp70, 1);
        func_02016c68(sp2C);
        func_ov058_02228980(sp24, func_ov058_02227548(arg0 + 0x1074, 1));
        func_020abdb8(sp24, 0);
        func_02016c68(sp24);
        func_020a3818(sp4C, &data_ov058_0222d530);
        func_020a3818(sp58, &data_ov058_0222d530);
        func_020a3818(sp64, &data_ov058_0222d530);
        func_ov058_02229850(func_ov058_02227548(arg0 + 0x1074, 1), sp64, sp58, sp4C, arg0 + 0x2C0);
        var_r4_2 = 0;
        do {
            func_ov058_02227548(arg0 + 0x1074, var_r4_2);
            func_ov058_02228e18();
            var_r4_2 += 1;
        } while (var_r4_2 < 2);
    }
    func_ov058_0222a1e0(arg0 + 0x2C0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d848));
}
