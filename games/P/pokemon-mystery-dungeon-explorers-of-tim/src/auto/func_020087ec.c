#include "m2c.h"

void func_020087ec(s32 arg0) {
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | arg0;
}
