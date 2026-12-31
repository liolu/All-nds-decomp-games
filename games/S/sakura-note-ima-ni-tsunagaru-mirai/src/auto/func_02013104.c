#include "m2c.h"

s32 func_02012cf0();
s32 func_02012dec();
void func_02012f10();
s32 func_02013104(s32 arg0, s32 arg1) {
    s32 sp0[11];

    if ((func_02012cf0(sp0, arg0, arg1) == 0) || (func_02012dec(sp0) == 0)) {
        return 0;
    }
    func_02012f10(sp0);
    return 1;
}
