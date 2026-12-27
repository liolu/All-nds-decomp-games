#include "m2c.h"

M2C_UNK func_020b1df8(s32);                         /* extern */
M2C_UNK func_02118d48(void *);                      /* extern */

void func_02118dcc(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_020b1df8(M2C_FIELD(var_r5, s32 *, 0xC));
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 0x50);
    func_02118d48(arg0);
}
