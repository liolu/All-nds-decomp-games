/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov014_02221a90();
s32 func_ov014_02222fd8(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60))) {
        return 0;
    }
    return func_ov014_02221a90((s32) arg0, arg1);
}
