/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02027ccc(void *arg0, void *arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0) <= (s32) M2C_FIELD(arg1, s32 *, 8)) &&
        ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg1, s32 *, 0))) {
        return 1;
    }
    return 0;
}
