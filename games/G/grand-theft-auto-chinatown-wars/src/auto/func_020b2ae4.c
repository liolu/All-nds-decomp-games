/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_021f034c;

s32 func_020b2ae4(void) {
    if (data_021f034c != 0) {
        return 1;
    }
    return 0;
}
