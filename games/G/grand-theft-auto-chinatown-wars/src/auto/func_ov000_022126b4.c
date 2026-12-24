/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020af24c();                 /* extern */
M2C_UNK func_ov000_0221272c(); /* extern */

s32 func_ov000_022126b4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp14[3];
    s32 sp8[3];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x620) < 0xC) {
        func_02001ff8(sp8, arg3);
        func_02001ff8(sp14, arg2);
        func_ov000_0221272c(arg0 + 0xD4 + (0x70 * M2C_FIELD(arg0, s32 *, 0x620)), arg1, sp14, sp8, arg4, (s32) arg5);
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x620)), s8 *, 0x614) = 0;
        func_020af24c(arg0 + 0x1C, arg2);
        M2C_FIELD(arg0, s32 *, 0x620) = (s32) (M2C_FIELD(arg0, s32 *, 0x620) + 1);
        return 1;
    }
    return 0;
}
