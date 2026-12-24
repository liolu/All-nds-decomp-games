#include "m2c.h"

M2C_UNK func_0205b074(s32, M2C_UNK);                /* extern */
s32 *func_0205ca34(s32);                            /* extern */

s32 func_0208e838(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (*func_0205ca34(var_r4 + 1) != 0) {
        var_r4 += 1;
        if (var_r4 < 5) {
            goto loop_1;
        }
    }
    if (var_r4 >= 5) {
        return 0;
    }
    func_0205b074(var_r4 + 1, arg0);
    return 1;
}
