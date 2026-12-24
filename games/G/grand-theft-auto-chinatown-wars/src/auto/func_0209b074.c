/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209b074(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x680) << 5)), s32 *, 0x290) = arg1;
    M2C_FIELD(arg0, u8 *, 0x680)                                          = (u8) (M2C_FIELD(arg0, u8 *, 0x680) + 1);
    return 1;
}
