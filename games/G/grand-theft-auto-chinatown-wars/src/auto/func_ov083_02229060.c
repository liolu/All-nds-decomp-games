/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_ov083_022290b0();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222e400;

void func_ov083_02229060(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov083_022290b0(&data_ov083_0222e400);
    func_020a72ac(arg0 + 0x3C, 0);
    func_020a72ac(arg0 + 0x44, 0);
    var_r4 = 0;
    var_r5 = arg0 + 0x4C;
    do {
        func_020a72ac(var_r5, 0);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, 0x10E);
}
