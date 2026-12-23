/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0215fe70;

void func_020e5910(s32 arg0) {
    M2C_FIELD(data_0215fe70, s32 *, 0x28) = (s32) M2C_FIELD(data_0215fe70, s32 *, 0x24);
    M2C_FIELD(data_0215fe70, s32 *, 0x24) = arg0;
}
