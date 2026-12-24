/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b8dc8();                            /* extern */
M2C_UNK func_ov059_022261c8();                   /* extern */
M2C_UNK func_ov059_02226270();                   /* extern */
M2C_UNK func_ov059_02227310();              /* extern */
M2C_UNK func_ov059_02227398();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov059_022273a8(s32 arg0) {
    s32 var_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov059_022261c8(arg0 + 0x980);
    var_r5 = 2;
    do {
        func_ov059_02227310(arg0 + 0x1C, var_r5);
        func_020b8dc8();
        var_r5 += 1;
    } while (var_r5 < 6);
    func_ov059_02226270(arg0);
    func_ov059_02227398(arg0);
}
