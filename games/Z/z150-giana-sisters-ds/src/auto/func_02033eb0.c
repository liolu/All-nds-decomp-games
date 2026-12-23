/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02033eb0(void) {
    *(s32 *) 0x04000000 = (0x04000000U >> 0xE) | (*(s32 *) 0x04000000 & 0xFFFFE0FF);
    *(s32 *) 0x04001000 = (0x04001000U >> 0xE) | (0xFFFFE0FF & *(s32 *) 0x04001000);
}
