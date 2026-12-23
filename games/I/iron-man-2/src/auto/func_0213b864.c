/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201da80();                    /* extern */
extern void *data_021b38f4;

void func_0213b864(void *arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r1 = 3 - M2C_FIELD(data_021b38f4, s8 *, 0x10);
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    func_0201da80(var_r0, var_r1);
}
