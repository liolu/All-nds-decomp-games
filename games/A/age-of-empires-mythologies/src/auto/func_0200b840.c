/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200b840(void) {
    *(s32 *) 0x04000000 = (0xFFBFFF9F & *(s32 *) 0x04000000) | 0x40;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x60) | 0x40;
}
