/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007b0c(s32 arg0) {
    if (arg0 == 1) {
        *(u16 *) 0x04000304 &= 0xFFFF7FFF;
        return;
    }
    *(u16 *) 0x04000304 |= 0x04000304U >> 0xB;
}
