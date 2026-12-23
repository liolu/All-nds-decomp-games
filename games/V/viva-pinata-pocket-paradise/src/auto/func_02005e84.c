/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021338();                             /* extern */
void *func_02021c64();                              /* extern */

s32 func_02005e84(s32 arg0, u32 arg1) {
    u32 temp_r1;
    void *temp_r6;

    temp_r6 = func_02021c64();
    if ((func_02021338(arg0) != 0) && ((u32) (arg1 - 2) <= 3U)) {
        return 0;
    }
    if ((arg0 == 0x110) || (arg0 == 0xC8) || (arg0 == 0xFA) || (arg0 == 0x111) || (arg0 == 0xDF)) {
        if ((arg0 != 0x110) && (arg1 <= 1U)) {
            return 0;
        }
        if (arg1 == 5) {
            return 0;
        }
        goto block_13;
    }
block_13:
    temp_r1 = (u32) (M2C_FIELD(temp_r6, u8 *, 0x74) << 0x19) >> 0x19;
    if ((0x10 & temp_r1) && (arg1 <= 1U)) {
        return 0;
    }
    if (((4 & temp_r1) || (arg0 == 0xE3)) && (arg1 <= 1U)) {
        return 0;
    }
    if ((arg0 == 0xD6) && ((u32) (arg1 - 3) <= 2U)) {
        return 0;
    }
    if (arg0 == 0x113) {
        return 0;
    }
    return 1;
}
