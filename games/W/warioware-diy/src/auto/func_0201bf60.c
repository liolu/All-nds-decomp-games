/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02019c30();                  /* extern */

void *func_0201bf60(void *arg0, s32 arg1) {
    if ((func_02019c30(arg0, arg0 + 0x8F4) != 0) && (M2C_FIELD(arg0, s32 *, 0x93C) == arg1)) {
        return arg0 + 0x8F4;
    }
    if ((func_02019c30(arg0, arg0 + 0x944) != 0) && (M2C_FIELD(arg0, s32 *, 0x98C) == arg1)) {
        return arg0 + 0x944;
    }
    return NULL;
}
