/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0215fe70;

s32 func_020e558c(s32 arg0, s32 arg1) {
    if (data_0215fe70 == NULL) {
        return 0;
    }
    M2C_FIELD(data_0215fe70, s32 *, 0x90) = arg0;
    M2C_FIELD(data_0215fe70, s32 *, 0x94) = arg1;
    return 1;
}
