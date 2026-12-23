/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020889c8(s32 arg0) {
    *(s32 *) 0x04001000 = arg0 | (*(s32 *) 0x04001000 & ~7);
}
