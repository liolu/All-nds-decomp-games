#include "m2c.h"

s32 func_020371a0(); /* extern */

s32 func_020372d8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r4;

    sp24   = 0;
    sp20   = 0;
    sp1C   = 0;
    sp18   = 0;
    sp14   = 0;
    sp10   = 0;
    spC    = 0;
    sp8    = 0;
    var_r4 = func_020371a0(arg0, arg1, &sp24, &sp20, &sp1C, &sp18);
    if ((arg2 != 0) && (sp24 == 1)) {
        var_r4 += func_020371a0(arg0, arg2, &sp14, &sp10, &spC, &sp8);
    }
    if ((arg3 != 0) && (sp20 == 1)) {
        var_r4 += func_020371a0(arg0, arg3, &sp14, &sp10, &spC, &sp8);
    }
    if ((arg4 != 0) && (sp1C == 1)) {
        var_r4 += func_020371a0(arg0, arg4, &sp14, &sp10, &spC, &sp8);
    }
    if ((arg5 != 0) && (sp18 == 1)) {
        var_r4 += func_020371a0(arg0, arg5, &sp14, &sp10, &spC, &sp8);
    }
    return var_r4 + 1;
}
