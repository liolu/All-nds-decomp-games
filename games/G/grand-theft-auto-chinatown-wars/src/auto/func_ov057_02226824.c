/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov057_02224404();                   /* extern */
M2C_UNK func_ov057_022267e4();              /* extern */
M2C_UNK func_ov057_022268a0();                   /* extern */
M2C_UNK func_ov057_022268a8();              /* extern */
M2C_UNK func_ov057_02226930();                   /* extern */
M2C_UNK func_ov057_02226958();                   /* extern */
M2C_UNK func_ov057_022269cc();                   /* extern */
M2C_UNK func_ov057_022269d4();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov057_02226824(s32 arg0, s32 arg1) {
    s32 var_r4;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov057_022268a0(arg0 + 0xEA0);
    func_ov057_022268a8(arg0 + 0xDF0, arg1);
    func_ov057_02226930(arg0 + 0xEC4);
    func_ov057_02226958(arg0 + 0x1078);
    func_ov057_022269cc(arg0 + 0x1270);
    func_ov057_02224404(arg0 + 0x129C);
    var_r4 = 0;
    do {
        func_ov057_022267e4(arg0 + 0x70, var_r4);
        func_ov057_022269d4();
        var_r4 += 1;
    } while (var_r4 < 4);
}
