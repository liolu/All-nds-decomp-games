#include "m2c.h"

void _ZN12Cls_02057140D1Ev();
void _ZdlPv();
extern u16 data_ov000_021d6524;

s32 func_ov000_021cfd2c(s32 arg0) {
    data_ov000_021d6524 -= 1;
    _ZN12Cls_02057140D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
