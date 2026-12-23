/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b834(); /* extern */
extern M2C_UNK func_020892a4;

s32 func_020895b8(void *arg0, s32 arg1, s32 arg2) {
    if (func_0205b834(&func_020892a4, 0, arg1, arg2, 0xFFFF, 7, 2) != 2) {
        M2C_FIELD(arg0, s8 *, 7) = 1;
        return 0;
    }
    return 1;
}
