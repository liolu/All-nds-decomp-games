/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov025_02221a50();                   /* extern */
M2C_UNK func_ov025_02221d74();                      /* extern */
M2C_UNK func_ov025_0222244c();              /* extern */
M2C_UNK func_ov025_0222392c();                      /* extern */
M2C_UNK func_ov025_022239b4();                   /* extern */

void func_ov025_022238bc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454();
    var_r5  = 0;
    temp_r4 = arg0 + 0xEC;
    do {
        func_ov025_0222244c(temp_r4, var_r5);
        func_ov025_02221d74();
        func_ov025_0222244c(temp_r4, var_r5);
        func_ov025_0222392c();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_ov025_02221a50(arg0 + 0x28);
    func_ov025_022239b4(arg0 + 0x28);
    if ((func_020a74d8(arg0 + 0x1FC) != 0) && (func_020a6f30(arg0 + 0x1FC) != 0)) {
        func_020aced0(arg0 + 0x1FC);
        func_020ad194(arg0 + 0x1FC);
    }
}
