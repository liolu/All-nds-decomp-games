/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();
void func_021103f4();
void func_02110404(s32 arg0, s32 arg1) {
    int new_var;
    new_var = (~3) & func_02110358(arg0);
    new_var = new_var | arg1;
    func_021103f4(arg0, new_var);
}
