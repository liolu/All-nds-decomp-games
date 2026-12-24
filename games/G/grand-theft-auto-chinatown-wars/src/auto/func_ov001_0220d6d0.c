/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0220d6d0(void) {
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        return 1;
    }
    return 0;
}
