/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02072f78(s32 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4) {
    s32 temp_lr;

    temp_lr                                        = (arg1 * 0x18) + 0x120;
    *(s8 *) (arg0 + ((u32) (temp_lr + 0x28) >> 3)) = arg2;
    *(s8 *) (arg0 + ((u32) (temp_lr + 0x30) >> 3)) = arg3;
    *(s8 *) (arg0 + ((u32) (temp_lr + 0x38) >> 3)) = arg4;
}