/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201cb1c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x698) != 0) && (M2C_FIELD(arg0, u8 *, 0x699) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x694) = (s32) (M2C_FIELD(arg0, s32 *, 0x694) - 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x694) <= 0) {
            M2C_FIELD(arg0, u8 *, 0x699) = 1U;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x699) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68C) = (s32) (M2C_FIELD(arg0, s32 *, 0x68C) + 1);
        M2C_FIELD(arg0, u8 *, 0x699)  = 0U;
        M2C_FIELD(arg0, s32 *, 0x694) = (s32) M2C_FIELD(arg0, s32 *, 0x690);
        M2C_FIELD(arg0, u8 *, 0x698)  = 0U;
        M2C_FIELD(arg0, u8 *, 0x698)  = 1U;
    }
}
