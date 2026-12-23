/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02025418(void *arg0, void *arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg1, s32 *, 0)) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0) <= (s32) M2C_FIELD(arg1, s32 *, 8)) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0xC) >= (s32) M2C_FIELD(arg1, s32 *, 4)) &&
        ((s32) M2C_FIELD(arg0, s32 *, 4) <= (s32) M2C_FIELD(arg1, s32 *, 0xC))) {
        return 1;
    }
    return 0;
}
