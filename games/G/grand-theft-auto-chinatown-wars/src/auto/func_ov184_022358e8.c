/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov184_022358e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x214) > 5) {
        M2C_FIELD(arg0, s32 *, 0x214) = 2;
    }
}
