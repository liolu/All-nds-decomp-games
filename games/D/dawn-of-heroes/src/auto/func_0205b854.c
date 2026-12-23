/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0205b854(s32 arg0, s32 arg1, s32 arg2) {
    *(u16 *) 0x0400100E = 0x84 | ((0x43 & *(u16 *) 0x0400100E) | (arg0 << 0xE)) | (arg2 << 8) | (arg1 << 0xD);
}
