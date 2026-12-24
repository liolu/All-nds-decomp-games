/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c124(s32 arg0, s32 arg1, s32 arg2) {
    *((s16 *) (((s8 *) arg0) + 0))   = 0;
    *((s8 *) (((s8 *) arg0) + 4))    = (s8) (0xC000 & (*((s16 *) (((s8 *) arg2) + 4))));
    *((s8 *) (((s8 *) arg0) + 5))    = (float) 0xFF;
    *((s8 *) (((s8 *) arg0) + 6))    = 0;
    *((s8 *) (((s8 *) arg0) + 7))    = 0;
    *((s32 *) (((s8 *) arg0) + 8))   = arg1;
    *((s32 *) (((s8 *) arg0) + 0xC)) = arg2;
    *((s16 *) (((s8 *) arg2) + 4))   = (s16) (0x3FFF & (*((s16 *) (((s8 *) arg2) + 4))));
    return arg0;
}
