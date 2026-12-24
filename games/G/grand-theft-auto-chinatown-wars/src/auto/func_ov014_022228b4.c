/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov014_02221a90();
s32 func_ov014_022228b4(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return 0;
    }
    if (*(u8 *) func_ov014_02221a90((s32) arg0, arg1) != 0) {
        return 0;
    }
    *(s8 *) func_ov014_02221a90((s32) arg0, arg1) = 1;
    return 1;
}
