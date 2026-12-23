/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020d0bac;

s32 func_02018b5c(void) {
    if (data_020d0bac != 0) {
        return 1;
    }
    return 0;
}
