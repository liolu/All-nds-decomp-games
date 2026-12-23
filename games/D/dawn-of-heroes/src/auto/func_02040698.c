/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040698(s32 arg0) {
    *(u16 *) 0x0400000E = arg0 | (*(u16 *) 0x0400000E & ~3);
}
