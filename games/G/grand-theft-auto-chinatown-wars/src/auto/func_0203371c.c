/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();
void func_02032de0();
void func_0203371c(s32 arg0) {
    int new_var;
    s32 temp_r4;
    temp_r4 = func_01ff8a88(5) + 0x1E;
    new_var = func_01ff8a88(5) + 0x1E;
    func_02032de0(arg0, temp_r4, new_var, 1);
}
