/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e1c(void *arg0, s32 arg1, s32 arg2) {
    return arg2 + *(u16 *) ((s8 *) *M2C_FIELD(arg0, s32 **, 8) + (arg1 * 4));
}
