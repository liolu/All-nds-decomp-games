#include "m2c.h"

M2C_UNK func_02018900();        /* extern */

void func_02071114(void *arg0, s32 arg1) {
    s32 var_r1;
    void *var_r5;

    var_r5 = arg0;
    func_02018900(0, var_r5, arg1 * 0xC);
    var_r1 = 0;
    if (arg1 <= 0) {
        return;
    }
    do {
        var_r1 += 1;
        M2C_FIELD(var_r5, s16 *, 4) = -1;
        var_r5 += 0xC;
    } while (var_r1 < arg1);
}
