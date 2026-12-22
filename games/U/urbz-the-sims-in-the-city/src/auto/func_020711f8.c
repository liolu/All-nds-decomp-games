/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 *data_02144cec;

u8 func_020711f8(void) {
    u8 var_r0;

    if (*data_02144cec == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
