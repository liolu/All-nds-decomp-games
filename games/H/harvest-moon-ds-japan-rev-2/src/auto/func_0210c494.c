/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212f2ac(); /* extern */
extern M2C_UNK data_022be514;

void func_0210c494(void *arg0) {
    s32 var_r7;
    void *var_r8;

    var_r8 = arg0;
    var_r7 = 0;
    do {
        func_0212f2ac(&data_022be514, 3, (u32) (M2C_FIELD(var_r8, s32 *, 4) << 8) >> 0x10, var_r8, 0);
        var_r7 += 1;
        var_r8 += 0x2C;
    } while (var_r7 < 0x10);
}
