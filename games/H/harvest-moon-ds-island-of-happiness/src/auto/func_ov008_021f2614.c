/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_ov008_021f2614(s8 **arg0, s8 arg1, s32 *arg2) {
    **arg0 = arg1;
    *arg2 += 1;
    *arg0 += 1;
}
