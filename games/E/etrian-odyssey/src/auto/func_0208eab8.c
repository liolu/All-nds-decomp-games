#include "m2c.h"

M2C_UNK func_0208cdb0(s32, s32);                    /* extern */

void func_0208eab8(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0208cdb0(arg0 + 0x2284, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x40);
    if (M2C_FIELD(arg0, s32 *, 0x28DC) != -1) {
        M2C_FIELD(arg0, s32 *, 0x28E0) = (s32) (M2C_FIELD(arg0, s32 *, 0x28E0) + 1);
    }
}
