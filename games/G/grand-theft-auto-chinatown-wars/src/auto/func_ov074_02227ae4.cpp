/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020bc96c(...);            
M2C_UNK func_ov074_02223304(...);        
M2C_UNK func_ov074_02223310(...);        
M2C_UNK func_ov074_02227b18(...);  

void func_ov074_02227ae4(s32 arg0, M2C_UNK *arg1) {
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r4;

    var_r4 = (M2C_UNK *) (arg1);
    func_ov074_02223310(sp8, 0);
    if (func_020bc96c(var_r4, sp8) == 0) {
        func_ov074_02227b18(sp0, var_r4);
        var_r4 = (M2C_UNK *) (sp0);
    }
    func_ov074_02223304(arg0, var_r4);
}
}
