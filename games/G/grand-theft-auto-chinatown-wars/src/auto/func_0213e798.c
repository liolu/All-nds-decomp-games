/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd38();
void func_0213cc04();
s32 func_0213cc50();
s32 func_0213e798(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 var_r0;

    var_r0 = func_0213cd38();
    if (var_r0 == 0) {
        func_0213cc04(0x1D, arg0);
        var_r0 = func_0213cc50(0x1D, 4, arg1, arg2, arg3, (s32) arg4);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
