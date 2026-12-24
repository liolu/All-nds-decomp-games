/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004c44();
s32 func_02004c4c();
s32 func_02004b54();
s32 func_02004b6c();
void func_020b5be8();
void func_020b5ba8(s32 arg0, u32 arg1) {
    s32 temp_r6;
    s32 var_r0;

    if (arg1 > (u32) func_02004c44()) {
        temp_r6 = func_02004c4c();
        var_r0  = func_02004b54(temp_r6, (arg1 - func_02004c44()) - 1);
    } else {
        var_r0 = func_02004b54(func_02004b6c(), (s32) arg1);
    }
    if (var_r0 != 0) {
        func_020b5be8(arg0, var_r0);
    }
}
