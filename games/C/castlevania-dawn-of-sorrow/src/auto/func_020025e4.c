/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02002ee4();                                /* extern */

void func_020025e4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02002ee4();
    if (temp_r0 == 0) {
        return;
    }
    if (arg0 < 2) {
        M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x3F8) = arg1;
    }
}
