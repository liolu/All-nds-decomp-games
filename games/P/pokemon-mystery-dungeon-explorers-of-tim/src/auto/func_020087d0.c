#include "m2c.h"

void func_020087d0(s32 arg0) {
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | arg0;
}
