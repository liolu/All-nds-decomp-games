/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131008(); /* extern */
extern M2C_UNK data_022c0114;

void func_0210def0(void *arg0) {
    s32 var_r7;
    void *var_r8;

    var_r8 = arg0;
    var_r7 = 0;
    do {
        func_02131008(&data_022c0114, 3, (u32) (M2C_FIELD(var_r8, s32 *, 4) << 8) >> 0x10, var_r8, 0);
        var_r7 += 1;
        var_r8 += 0x2C;
    } while (var_r7 < 0x10);
}
