/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov087_02228470(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222aec0;
extern M2C_UNK data_ov087_0222aecc;
extern M2C_UNK data_ov087_0222aed8;

void func_ov087_022296e8(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 var_r4;
    s32 var_r5;

    func_020a3818(sp20, &data_ov087_0222aecc);
    func_020a3818(sp2C, &data_ov087_0222aec0);
    func_ov087_02228470(arg0 + 0x4C, sp2C, sp20);
    func_020a3818(sp8, &data_ov087_0222aed8);
    func_020a3818(sp14, &data_ov087_0222aecc);
    func_ov087_02228470(arg0 + 0x54, sp14, sp8);
    var_r4 = 0;
    var_r5 = arg0 + 0x4C;
    do {
        func_020a17e8(var_r5, 1, 1, 0, 0, 0);
        func_020a1664(var_r5, 1);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020abdb8(&data_021ec67c, 0x10E);
}
