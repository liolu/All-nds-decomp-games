/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov078_022267ac();                   /* extern */
M2C_UNK func_ov078_022267bc();                   /* extern */

void func_ov078_02226774(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov078_022267ac(arg0 + 0x18C);
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov078_022267bc(var_r5);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 3);
    func_ov078_022267bc(arg0 + 0x130);
    M2C_FIELD(arg0, s8 *, 0x1C4) = 1;
}
