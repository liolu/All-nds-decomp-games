/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020084a4(s32 arg0) {
    if (arg0 == 1) {
        *(u16 *) 0x04000304 &= 0x7FFF;
        return;
    }
    *(u16 *) 0x04000304 |= 0x04000304U >> 0xB;
}
