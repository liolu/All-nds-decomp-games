/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef3a4();                                /* extern */
s32 func_020fcad0();         /* extern */

s32 func_020fae08(void *arg0, s32 arg1, s32 arg2) {
    if (func_020fcad0(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), arg1, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = func_020ef3a4();
    return 1;
}
