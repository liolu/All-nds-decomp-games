#include "m2c.h"

void func_02008eb0(s32 arg0) {
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & ~3) | arg0;
}
