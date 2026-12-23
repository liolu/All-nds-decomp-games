/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aa03c(s32 arg0) {
    *(s32 *) 0x04001000 = arg0 | (*(s32 *) 0x04001000 & ~7);
}
