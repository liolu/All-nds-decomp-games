/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e0b00();                             /* extern */
extern s32 data_021b37f4;

s32 func_020e5910(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s8 *, 8) > 0) {
        return 1;
    }
    if (func_020e0b00(data_021b37f4) > 0) {
        return 1;
    }
    return 0;
}
