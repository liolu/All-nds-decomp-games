/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff867c();                                /* extern */

void func_02026500(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, s32 *, 8)  = (s32) (M2C_FIELD(arg0, s32 *, 8) + (func_01ff867c() - M2C_FIELD(arg0, s32 *, 4)));
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    }
}
