/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c84c();                                /* extern */
extern s32 data_020bb4c8;
extern s32 data_020c2e34;

s32 func_020405dc(s32 arg0) {
    if ((data_020c2e34 != 0x14) && (func_0200c84c() == 0) && (arg0 > (s32) data_020bb4c8)) {
        return 0;
    }
    return 1;
}
