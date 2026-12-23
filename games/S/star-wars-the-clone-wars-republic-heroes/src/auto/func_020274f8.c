/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020276ac();                            /* extern */

void func_020274f8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 + 1);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~2);
    func_020276ac();
}
