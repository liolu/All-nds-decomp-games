/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02040e78();        /* extern */
M2C_UNK func_020422a8();             /* extern */

void func_020411f4(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1C5) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1C8) != 2) {
        func_020422a8(arg0, 2);
    }
    func_02040e78(arg0, arg1, arg2);
}
