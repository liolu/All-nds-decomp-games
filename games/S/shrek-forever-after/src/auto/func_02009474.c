/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_02009430();                     /* extern */
s32 func_02009444();                                /* extern */

s32 func_02009474(void *arg0) {
    if (func_02009444() == 0) {
        M2C_FIELD(arg0, u16 *, 0xA) = func_02009430(arg0, M2C_FIELD(arg0, u16 *, 0xA));
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
        return 1;
    }
    return 0;
}
