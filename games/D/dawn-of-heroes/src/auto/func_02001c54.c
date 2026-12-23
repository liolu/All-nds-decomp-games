/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 8)   = (s16) M2C_FIELD(arg0, s16 *, 0xA);
    temp_r1                     = M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) temp_r1;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) temp_r1;
}
