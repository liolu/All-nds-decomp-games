/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200bacc();
u16 func_0200bad4(s32 arg0, s32 arg1, s32 arg2) {
    return *(u16 *) ((s8 *) func_0200bacc(arg0, arg1) + (arg2 * 2));
}
