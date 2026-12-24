/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02224e38(void *arg0, s32 arg1) {
    return *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x28) + (arg1 * 4));
}
