/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02011cfc(void) {
    *(s32 *) 0x04000000 = (0xFFBFFF9F & *(s32 *) 0x04000000) | 0x40;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x60) | 0x40;
}
