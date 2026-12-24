/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov101_02227198();         /* extern */
M2C_UNK func_ov101_0222728c();              /* extern */
M2C_UNK func_ov101_022272dc();                   /* extern */
M2C_UNK func_ov101_0222738c();              /* extern */
M2C_UNK func_ov101_022276cc();                      /* extern */
M2C_UNK func_ov101_022276fc();                      /* extern */

void func_ov101_02227918(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_ov101_02227198(arg0 + 0x490, 1, 1);
    func_ov101_0222728c(arg0 + 0x15E4, 1);
    func_ov101_022272dc(arg0 + 0x18B8);
    var_r4 = 0;
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r4);
        func_ov101_022276cc();
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov101_0222738c(arg0 + 0x5C, var_r4_2);
        func_ov101_022276fc();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
