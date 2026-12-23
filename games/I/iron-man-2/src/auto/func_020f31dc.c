/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f31f0();            /* extern */

void func_020f31dc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    func_020f31f0(arg0, 0, 1);
}
