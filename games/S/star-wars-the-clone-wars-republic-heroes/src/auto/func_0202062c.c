/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ad960;

s32 func_0202062c(void) {
    M2C_FIELD((void *) 0x04000050, s16 *, 0) = (s16) M2C_FIELD(&data_020ad960, s32 *, 8);
    M2C_FIELD((void *) 0x04000050, s16 *, 4) = (s16) M2C_FIELD(&data_020ad960, s32 *, 0xC);
    return 0;
}
