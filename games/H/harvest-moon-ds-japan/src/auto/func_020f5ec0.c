/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02131008(); /* extern */
extern M2C_UNK data_022c0114;

void func_020f5ec0(void *arg0) {
    s32 var_r7;
    void *var_r6;

    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2D2) <= 0) {
        return;
    }
    var_r6 = arg0;
    do {
        func_02131008(&data_022c0114, 0, 0, var_r6, 0);
        var_r7 += 1;
        var_r6 += 0x2C;
    } while (var_r7 < (s32) M2C_FIELD(arg0, u8 *, 0x2D2));
}
