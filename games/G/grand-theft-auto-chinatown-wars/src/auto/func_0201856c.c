/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201856c(void *arg0, void *arg1) {
    if ((s32) (M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg1, u16 *, 8)) < (s32) M2C_FIELD(arg0, u16 *, 0xE)) {
        return 1;
    }
    return 0;
}
