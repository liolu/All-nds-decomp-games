/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d4();
void func_01ffaa28();
void func_020a6f74(s32 arg0, s32 arg1) {
    s32 var_r3;
    int new_var2;
    s8 *new_var;
    arg0     = func_020a74d4(arg0);
    new_var2 = 1;
    if (arg1 == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    new_var                           = (s8 *) arg0;
    *((s32 *) (((s8 *) arg0) + 0x44)) = (s32) ((new_var2 & var_r3) | ((*((s32 *) (new_var + 0x44))) & (~1)));
    func_01ffaa28(arg0, (s32) (*((u8 *) (new_var + 0x40))));
}
