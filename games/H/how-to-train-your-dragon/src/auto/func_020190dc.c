/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020fddfc;
extern u8 data_02103bd4;

s32 func_020190dc(void) {
    if ((data_02103bd4 == 0) && (data_020fddfc != 0)) {
        return 1;
    }
    return 0;
}
