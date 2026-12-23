/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u8 data_020c1760;

s32 func_0200203c(void) {
    if (data_020c1760 == 0) {
        return 1;
    }
    return 0;
}
