#include "m2c.h"

s32 func_02037490(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        return 1;
    }
    return 0;
}
