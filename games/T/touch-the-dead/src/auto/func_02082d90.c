/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02082d90(void *arg0, s32 arg1) {
    if ((s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, u16 *, 0)) >= arg1) {
        return 1;
    }
    return 0;
}
