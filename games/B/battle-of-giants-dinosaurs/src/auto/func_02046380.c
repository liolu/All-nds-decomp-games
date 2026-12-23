/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u16 data_020c5000;

s32 func_02046380(void) {
    if (data_020c5000 != 0) {
        return 0;
    }
    return 3;
}
