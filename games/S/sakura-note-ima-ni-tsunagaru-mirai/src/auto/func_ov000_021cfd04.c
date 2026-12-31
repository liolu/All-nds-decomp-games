#include "m2c.h"

void _ZN12Cls_02057140D1Ev();
extern u16 data_ov000_021d6524;

s32 func_ov000_021cfd04(s32 arg0) {
    data_ov000_021d6524 -= 1;
    _ZN12Cls_02057140D1Ev(arg0);
    return arg0;
}
