/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov099_02222890();                          /* extern */
M2C_UNK func_ov099_022257ac();     /* extern */
M2C_UNK func_ov099_022257e0(); /* extern */
M2C_UNK func_ov099_02225cf8();        /* extern */
M2C_UNK func_ov099_02225d04();        /* extern */
s32 func_ov099_02225d10();               /* extern */
s32 func_ov099_02226058();         /* extern */
s32 func_ov099_02226128();                    /* extern */
M2C_UNK func_ov099_02226174();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_02227d64;
extern M2C_UNK data_ov099_02227db8;
extern M2C_UNK data_ov099_02228070;
extern M2C_UNK data_ov099_02228078;

s32 func_ov099_02225640(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r4;

    var_r4 = 0xF;
    if (func_ov099_02222890() < (s32) M2C_FIELD(arg0, s32 *, 0x64C)) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x644) >= (s32) M2C_FIELD(arg0, s32 *, 0x648)) {
        return 0;
    }
    temp_r0 = func_ov099_02226128(arg0);
    if (temp_r0 == -1) {
        return 0;
    }
    func_020a6cf8(sp34, &data_021ec67c);
    temp_r0_2 = func_ov099_02226058(arg0, sp34);
    if (temp_r0_2 == -1) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E4) > 1) {
        var_r4 = 0x78;
    }
    func_ov099_022257ac(sp20, arg0 + 0x1C);
    func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov099_02227db8 + (0xC * temp_r0_2)));
    func_ov099_022257e0(func_ov099_02225d10(arg0 + 0x1E8, temp_r0), sp20, sp28,
                        *((M2C_UNK *) ((s8 *) &data_ov099_02227d64 + (temp_r0_2 * 4))), var_r4);
    func_020b01b8(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov099_02228078));
    func_ov099_02225cf8(func_ov099_02225d10(arg0 + 0x1E8, temp_r0), sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov099_02228070));
    func_ov099_02225d04(func_ov099_02225d10(arg0 + 0x1E8, temp_r0), sp10);
    func_02002a58(sp10);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
    temp_r4                       = func_ov099_02222890();
    M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (temp_r4 + func_020b7774(0x96, 0x12C));
    M2C_FIELD(arg0, s32 *, 0x644) = (s32) (M2C_FIELD(arg0, s32 *, 0x644) + 1);
    M2C_FIELD(arg0, s32 *, 0x650) = (s32) (M2C_FIELD(arg0, s32 *, 0x650) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x650) == 1) {
        func_ov099_02226174(arg0);
    }
    return 1;
}
