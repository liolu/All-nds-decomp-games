/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02086c7c(s32 arg0) {
    *(s32 *) 0x04001000 = arg0 | (*(s32 *) 0x04001000 & ~7);
}
