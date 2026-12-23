/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202af24(s32 arg0) {
    *(u16 *) 0x0400100A = arg0 | (*(u16 *) 0x0400100A & ~3);
}
