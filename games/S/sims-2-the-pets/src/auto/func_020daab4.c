/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020daa40();                /* extern */
s32 func_020daaf0();                                /* extern */

s32 func_020daab4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020daaf0();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = func_020daa40(arg0, arg1);
    if (temp_r0_2 == -1) {
        return 0;
    }
    return temp_r0 + (temp_r0_2 * 8);
}
