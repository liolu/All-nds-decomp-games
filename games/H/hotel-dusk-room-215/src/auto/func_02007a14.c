#include "m2c.h"

void func_02007a14(s32 arg0, s32 arg1) {
    *(s32 *) 0x04000064 = arg1 | (0xC0330000 | ((0x10 - arg1) << 8));
}
