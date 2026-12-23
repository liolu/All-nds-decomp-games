/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202aea8(s32 arg0) {
    *(u16 *) 0x04001008 = arg0 | (*(u16 *) 0x04001008 & ~3);
}
