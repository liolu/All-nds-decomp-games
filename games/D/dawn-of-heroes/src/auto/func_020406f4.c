/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020406f4(s32 arg0) {
    *(u16 *) 0x0400100C = arg0 | (*(u16 *) 0x0400100C & ~3);
}
