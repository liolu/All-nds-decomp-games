/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201c848();                         /* extern */
M2C_UNK func_020271a0();                         /* extern */

void func_0201b6d8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0201c848(arg1);
        func_020271a0(arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
}
