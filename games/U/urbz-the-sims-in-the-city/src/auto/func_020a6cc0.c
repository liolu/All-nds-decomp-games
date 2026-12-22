/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff85c4();          /* extern */

u8 *func_020a6cc0(u8 *arg0, M2C_UNK arg1) {
    u8 *var_r4;

    var_r4 = arg0;
    if (*var_r4 != 0) {
        do {
            var_r4 += 1;
        } while (*var_r4 != 0);
    }
    if (func_01ff85c4(arg1, var_r4, 0x400) == 0) {
        if (*var_r4 != 0) {
            do {
                var_r4 += 1;
            } while (*var_r4 != 0);
        }
        return var_r4;
    }
    return NULL;
}
