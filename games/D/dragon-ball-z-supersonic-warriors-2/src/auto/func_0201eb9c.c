/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201e0b4(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_02021834(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02021b44(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */

void func_0201eb9c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (func_0201e0b4(arg0, arg1, 0x11) == 0) {
        return;
    }
    temp_r0 = func_02021b44(arg0, 1);
    if (temp_r0 != 0) {
        func_02021834(temp_r0, 0x20008, 0, 0);
    }
    func_020294e8(arg0, 0x1E);
    M2C_FIELD(arg0, s8 *, 4) = 2;
}
