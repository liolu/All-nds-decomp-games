/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02042c88(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x4D) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s8 *, 0x4F)  = 0;
        M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x4D) = arg1;
}
