/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _u32_div_f(...);
s32 func_02056364(s8 *arg0, s32 arg1) {
    if (((u32) (arg1) % (u32) (0x14 >> M2C_FIELD(arg0, u32 *, 0xB4))) == 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0xB0) + 1));
        if ((M2C_FIELD(arg0, s32 *, 0xB0) == 4) && ((u32) M2C_FIELD(arg0, u32 *, 0xB4) < 3U)) {
            M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (0);
            M2C_FIELD(arg0, u32 *, 0xB4) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0xB4) + 1));
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
