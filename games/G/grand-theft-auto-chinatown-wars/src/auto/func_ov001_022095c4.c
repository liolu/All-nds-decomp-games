/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022095c4(void) {
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        return 1;
    }
    return 0;
}
