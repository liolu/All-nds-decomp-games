/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov087_02228974();   /* extern */
M2C_UNK func_ov087_02228aa4();   /* extern */
extern s32 data_ov087_0222b22c;
extern s32 data_ov087_0222b260;
extern M2C_UNK data_ov087_0222b79c;
extern M2C_UNK data_ov087_0222b838;

void func_ov087_022288d0(s32 arg0, s32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r6_2;
    s32 var_r6;

    sp0 = arg0;
    func_020b7848(spC);
    func_ov087_02228974(sp0 + 0x1C, spC, 0);
    func_02016c74(spC);
    func_020b7848(sp4, arg1);
    func_ov087_02228974(sp0 + 0x128, sp4, 1);
    func_02016c74(sp4);
    var_r6 = 0;
    do {
        func_020a3818(sp20, ((M2C_UNK *) ((s8 *) &data_ov087_0222b79c + var_r6 * 0xC)));
        func_ov087_02228aa4(sp0 + 0x1C, sp20, *((s32 *) ((s8 *) &data_ov087_0222b22c + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 0xD);
    var_r6_2 = 0;
    do {
        func_020a3818(sp14, ((M2C_UNK *) ((s8 *) &data_ov087_0222b838 + var_r6_2 * 0xC)));
        func_ov087_02228aa4(sp0 + 0x128, sp14, *((s32 *) ((s8 *) &data_ov087_0222b260 + var_r6_2 * 4)));
        var_r6_2 += 1;
    } while (var_r6_2 < 0xD);
}
