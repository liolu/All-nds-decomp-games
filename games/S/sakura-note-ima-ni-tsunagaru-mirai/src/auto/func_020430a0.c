/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02041e70();
s32 func_02024438();
s32 func_020244a8();
s32 func_02024520();
s32 func_02024590();

s32 func_020430a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02041e70();
    switch (arg1) {
    case 0:
        return func_02024438(temp_r0, arg2, (s32) (s8) arg3);
    case 1:
        return func_020244a8(temp_r0, arg2, (s32) (s16) arg3);
    case 2:
        return func_02024520(temp_r0, arg2, arg3);
    case 3:
        return func_02024590(temp_r0, arg2, arg3, arg3 >> 0x1F);
    }
    return 0;
}
