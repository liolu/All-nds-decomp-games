/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov036_02222fa8();                   /* extern */
M2C_UNK func_ov036_022230ac();                   /* extern */
s32 func_ov036_02224fb0();                       /* extern */
M2C_UNK func_ov036_02224fcc();              /* extern */
M2C_UNK func_ov036_022251b8();                   /* extern */
M2C_UNK func_ov036_02225270();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov036_02224f1c(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    sp0 = arg0;
    func_020af454();
    func_ov036_022230ac(arg0 + 0x5A8);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    var_r4 = arg0 + 0x104;
    var_r6 = 0;
    var_r5 = arg0 + 0x3C8;
    do {
        if (func_ov036_02224fb0(var_r4) != 0) {
            func_ov036_02222fa8(var_r5);
            func_ov036_02224fcc(var_r4, arg1);
        }
        var_r6 += 1;
        var_r4 += 0xEC;
        var_r5 += 0x34;
    } while (var_r6 < 3);
    func_ov036_022251b8(sp0 + 0x1C);
    func_ov036_02225270(sp0 + 0x464);
}
