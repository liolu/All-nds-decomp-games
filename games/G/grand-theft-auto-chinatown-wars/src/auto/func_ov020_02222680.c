/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02222680(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x38) == arg1) {
        return 1;
    }
    return 0;
}
