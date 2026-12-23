/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020cdce0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C8) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
