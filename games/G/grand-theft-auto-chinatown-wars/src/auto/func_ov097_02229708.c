/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_ov097_02229750(); /* extern */

void func_ov097_02229708(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC[3];
    s32 sp0[3];

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) < 3) {
        func_02001ff8(sp0, arg3);
        func_02001ff8(spC, arg2);
        func_ov097_02229750(arg0 + 0x74 + (0x1C * M2C_FIELD(arg0, s32 *, 0x70)), spC, sp0, arg4);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) + 1);
    }
}
