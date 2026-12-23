/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020620fc();                            /* extern */

void func_020627b4(s32 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x14) != 0) {
        func_020620fc();
        return;
    }
    *arg0 = 4;
}
