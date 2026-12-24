/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov038_0222130c(void *arg0, s32 arg1) {
    return *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xc) + (arg1 * 4));
}
