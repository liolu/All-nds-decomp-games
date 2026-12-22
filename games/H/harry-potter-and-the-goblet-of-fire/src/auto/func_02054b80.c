/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f874();                    /* extern */
M2C_UNK func_02054b20();                    /* extern */
M2C_UNK func_02054c6c();                            /* extern */

s32 func_02054b80(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg1;
    func_02054c6c();
    func_02054b20(arg0, var_r5);
    func_0202f874(arg0, var_r5);
    func_0202f874(arg0 + 4, var_r5 + 4);
    func_0202f874(arg0 + 8, var_r5 + 8);
    func_0202f874(arg0 + 0xC, var_r5 + 0xC);
    func_0202f874(arg0 + 0x10, var_r5 + 0x10);
    func_0202f874(arg0 + 0x14, var_r5 + 0x14);
    func_0202f874(arg0 + 0x18, var_r5 + 0x18);
    func_0202f874(arg0 + 0x1C, var_r5 + 0x1C);
    func_0202f874(arg0 + 0x20, var_r5 + 0x20);
    func_0202f874(arg0 + 0x24, var_r5 + 0x24);
    func_0202f874(arg0 + 0x28, var_r5 + 0x28);
    func_0202f874(arg0 + 0x2C, var_r5 + 0x2C);
    func_0202f874(arg0 + 0x30, var_r5 + 0x30);
    func_0202f874(arg0 + 0x34, var_r5 + 0x34);
    func_0202f874(arg0 + 0x38, var_r5 + 0x38);
    func_0202f874(arg0 + 0x3C, var_r5 + 0x3C);
    var_r4 = arg0;
    do {
        func_0202f874(var_r4, var_r5);
        var_r4 += 4;
        var_r5 += 4;
    } while (var_r4 != (arg0 + 0x40));
    return arg0;
}
