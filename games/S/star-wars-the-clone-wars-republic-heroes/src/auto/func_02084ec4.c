/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206a278();                             /* extern */
M2C_UNK func_02084eec();       /* extern */

void func_02084ec4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != -1) {
        func_02084eec(arg0, arg1, arg2, func_0206a278(M2C_FIELD(arg0, s32 *, 0x18)));
    }
}
