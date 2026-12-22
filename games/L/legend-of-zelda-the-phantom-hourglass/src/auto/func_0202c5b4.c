#include "m2c.h"

void func_0202c5b4(s32 arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0xE000) | (arg0 << 0xD);
}
