/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02036124(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= (s32) M2C_FIELD(arg0, s16 *, 6)) && (arg2 >= (s32) M2C_FIELD(arg0, s16 *, 4)) &&
        (arg1 < (s32) M2C_FIELD(arg0, s16 *, 0xA)) && (arg2 < (s32) M2C_FIELD(arg0, s16 *, 8))) {
        return 1;
    }
    return 0;
}
