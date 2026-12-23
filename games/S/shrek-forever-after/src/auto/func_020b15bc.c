/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020b15bc(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != 3) {
        M2C_FIELD(arg0, s32 *, 0x710) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x714) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
}
