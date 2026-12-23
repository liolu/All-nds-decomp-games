/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4338;

s32 func_020630f8(s32 arg0, s32 arg1) {
    if (data_020c4338 == NULL) {
        return 0;
    }
    M2C_FIELD(data_020c4338, s32 *, 0x90) = arg0;
    M2C_FIELD(data_020c4338, s32 *, 0x94) = arg1;
    return 1;
}
