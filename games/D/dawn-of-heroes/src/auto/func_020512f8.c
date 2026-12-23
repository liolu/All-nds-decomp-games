/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_020948e8();                         /* extern */

void func_020512f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != -1) {
        func_020948e8(0);
        func_02001b70(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s32 *, 8)   = -1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
