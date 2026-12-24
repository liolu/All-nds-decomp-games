/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov078_022267d8();                /* extern */
M2C_UNK func_ov078_02226d98();           /* extern */

void func_ov078_02227588(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    func_020af454();
    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x1CC) == 1)) {
        func_ov078_022267d8(arg0);
        return;
    }
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
    do {
        func_ov078_02226d98(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 4);
}
