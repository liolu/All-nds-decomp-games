/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003eac(s32 arg0) {
    void *temp_r3_2;
    *((s32 *) (((s8 *) arg0) + 0xD4))     = 0;
    temp_r3_2                             = arg0 + 0xD8;
    *((void **) (((s8 *) temp_r3_2) + 4)) = temp_r3_2;
    *((void **) (((s8 *) arg0) + 0xD8))   = temp_r3_2;
    temp_r3_2                             = arg0 + 0xE0;
    *((void **) (((s8 *) temp_r3_2) + 4)) = temp_r3_2;
    *((void **) (((s8 *) arg0) + 0xE0))   = temp_r3_2;
    *((s32 *) (((s8 *) arg0) + 0xE8))     = 0;
    *((s32 *) (((s8 *) arg0) + 0xEC))     = 0;
    *((s8 *) (((s8 *) arg0) + 0xF2))      = (float) 0xFF;
    *((s8 *) (((s8 *) arg0) + 0xF3))      = 0;
    return arg0;
}
