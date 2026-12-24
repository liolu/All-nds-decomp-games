/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov011_02226594(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x9C)         = (u8) (M2C_FIELD(arg0, u8 *, 0x9C) - 1);
    *(s32 *) ((s8 *) arg0 + (arg1 * 4)) = *(s32 *) ((s8 *) arg0 + (M2C_FIELD(arg0, u8 *, 0x9C) * 4));
}
