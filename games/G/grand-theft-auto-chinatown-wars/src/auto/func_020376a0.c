/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020376a0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE74) = (s32) (M2C_FIELD(arg0, s32 *, 0xE74) + arg1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE74) > 0x05F5E0FF) {
        M2C_FIELD(arg0, s32 *, 0xE74) = 0x05F5E0FF;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE74) < 0) {
        M2C_FIELD(arg0, s32 *, 0xE74) = 0;
    }
}
