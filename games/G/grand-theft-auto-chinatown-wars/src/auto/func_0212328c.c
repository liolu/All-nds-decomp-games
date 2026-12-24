/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02123720();
void func_021237cc();
void func_0212328c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02123720(arg0 + 0x4C, arg1);
    if (temp_r0 != -1) {
        func_021237cc(arg0 + 0x4C, temp_r0);
    }
}
