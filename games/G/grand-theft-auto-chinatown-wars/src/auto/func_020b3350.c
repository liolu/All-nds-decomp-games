/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f114c;

s32 func_020b3350(void) {
    if (((u32) (data_021f114c << 0xB) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
