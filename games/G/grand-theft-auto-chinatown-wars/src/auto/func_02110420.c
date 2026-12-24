/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110368();
s32 func_02110358();
void func_021103f4();
void func_02110420(s32 arg0) {
    int new_var;
    if (func_02110368(arg0) == 3) {
        new_var = 4 | func_02110358(arg0);
        func_021103f4(arg0, new_var);
    }
}
