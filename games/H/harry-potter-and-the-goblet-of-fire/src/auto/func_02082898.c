/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a5d0();                         /* extern */
M2C_UNK func_02041808();                            /* extern */

s32 func_02082898(s32 arg0) {
    s32 var_r5;
    s32 var_r5_2;

    func_02041808();
    var_r5 = arg0 + 0xC;
    do {
        func_0203a5d0(var_r5);
        var_r5 += 4;
    } while (var_r5 != (arg0 + 0x18));
    func_0203a5d0(arg0 + 0xC);
    func_0203a5d0(arg0 + 0x10);
    func_0203a5d0(arg0 + 0x14);
    func_0203a5d0(arg0 + 0xC);
    func_0203a5d0(arg0 + 0x10);
    func_0203a5d0(arg0 + 0x14);
    var_r5_2 = arg0 + 0xC;
    do {
        func_0203a5d0(var_r5_2);
        var_r5_2 += 4;
    } while (var_r5_2 != (arg0 + 0x18));
    func_0203a5d0(arg0 + 0xC);
    func_0203a5d0(arg0 + 0x10);
    func_0203a5d0(arg0 + 0x14);
    func_0203a5d0(arg0 + 0xC);
    func_0203a5d0(arg0 + 0x10);
    func_0203a5d0(arg0 + 0x14);
    return arg0;
}
