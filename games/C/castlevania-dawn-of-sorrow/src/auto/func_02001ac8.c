/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02001ac8(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r0)();

    if (arg1 >= 2) {
        return;
    }
    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), M2C_UNK(**)(), 0x3F8);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
