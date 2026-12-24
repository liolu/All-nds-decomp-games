/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209364c();                             /* extern */

void func_02044720(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x96) != 0) {
        if (arg2 == 0) {
            M2C_FIELD(arg0, s16 *, 0x80) = (s16) (0x1E * func_0209364c(arg1));
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x80) = 0x168;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x80) = 0x168;
}
