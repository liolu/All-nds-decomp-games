/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020fddfc;
extern u8 data_02103cc8;

s32 func_0201d2f8(void) {
    if ((data_02103cc8 == 0) && (data_020fddfc != 0)) {
        return 1;
    }
    return 0;
}
