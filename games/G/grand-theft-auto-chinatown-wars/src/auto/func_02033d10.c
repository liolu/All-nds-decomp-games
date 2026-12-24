/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */

void func_02033d10(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg2 != 0) {
        if (func_01ff8a88(0) & 1) {
            M2C_FIELD(arg0, u8 *, 0x214) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x214) = 1U;
        }
    }
    if (arg3 == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x214) == 1) {
            *arg1 = (0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xF3;
            return;
        }
        *arg1 = (0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xE9;
    }
}
