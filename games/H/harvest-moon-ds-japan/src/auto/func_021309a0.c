/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
M2C_UNK func_02130a48();                      /* extern */

void func_021309a0(void *arg0) {
    s32 var_r5;
    void *var_r4;

    var_r4 = arg0;
    var_r5 = 0;
    do {
        func_020c4308(M2C_FIELD(var_r4, s32 *, 0xC));
        var_r5 += 1;
        var_r4 += 0xC;
    } while (var_r5 < 0x40);
    func_02130a48(arg0);
}
