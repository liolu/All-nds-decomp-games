/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020036b0();                         /* extern */
M2C_UNK func_02035ba0();                         /* extern */
M2C_UNK func_02035c28();                            /* extern */
M2C_UNK func_0203a5d0();                         /* extern */

s32 func_02035aec(s32 arg0, s32 arg1) {
    s32 var_r4;

    func_02035c28();
    func_02035ba0(arg0);
    func_0203a5d0(arg0);
    func_0203a5d0(arg0 + 4);
    func_0203a5d0(arg0 + 8);
    func_0203a5d0(arg0 + 0xC);
    func_0203a5d0(arg0 + 0x10);
    func_0203a5d0(arg0 + 0x14);
    func_0203a5d0(arg0 + 0x18);
    func_0203a5d0(arg0 + 0x1C);
    func_0203a5d0(arg0 + 0x20);
    func_0203a5d0(arg0 + 0x24);
    func_0203a5d0(arg0 + 0x28);
    func_0203a5d0(arg0 + 0x2C);
    func_0203a5d0(arg0 + 0x30);
    func_0203a5d0(arg0 + 0x34);
    func_0203a5d0(arg0 + 0x38);
    func_0203a5d0(arg0 + 0x3C);
    var_r4 = arg0;
    do {
        func_0203a5d0(var_r4);
        var_r4 += 4;
    } while (var_r4 != (arg0 + 0x40));
    if (arg1 == 1) {
        func_020036b0(arg0);
    }
    return arg0;
}
