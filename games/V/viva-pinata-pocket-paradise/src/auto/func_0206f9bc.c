/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_020c4718;

s32 func_0206f9bc(void) {
    if ((0x80 & data_020c4718) == 0x80) {
        return 1;
    }
    return 0;
}
