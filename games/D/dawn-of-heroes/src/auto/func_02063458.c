/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4338;

void func_02063458(s32 arg0) {
    M2C_FIELD(data_020c4338, s32 *, 0x28) = (s32) M2C_FIELD(data_020c4338, s32 *, 0x24);
    M2C_FIELD(data_020c4338, s32 *, 0x24) = arg0;
}
