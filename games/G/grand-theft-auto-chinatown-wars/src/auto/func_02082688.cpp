/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02073a0c(...);         
M2C_UNK func_02074fbc(...);    

void func_02082688(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[7];

    func_02074fbc(sp0, arg2, 0, arg0);
    func_02073a0c(arg0, sp0, arg1);
}
}
