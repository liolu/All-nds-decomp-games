/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008724();                         /* extern */

void *func_02057a44(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) > 1U) {
        func_02008724(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
