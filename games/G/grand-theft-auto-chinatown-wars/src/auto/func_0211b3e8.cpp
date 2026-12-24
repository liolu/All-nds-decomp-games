/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02115098(...);             
s32 func_021190b8(...);              
s32 func_021190f0(...);        
M2C_UNK func_0213506c(...); 
extern M2C_UNK data_0216ecb4;
extern M2C_UNK data_0216ecb8;

s32 func_0211b3e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK *arg4) {
    s32 sp0[8];
    s32 var_r0;

    if (arg4 == 0) {
        arg4 = (M2C_UNK *) (&data_0216ecb4);
    }
    var_r0 = (s32) (func_021190b8(arg0, arg2, 0xC9, arg1));
    if (var_r0 == 0) {
        func_0213506c(sp0, &data_0216ecb8, 1, arg3);
        var_r0 = (s32) (func_02115098(arg0, arg2, sp0));
        if (var_r0 == 0) {
            var_r0 = (s32) (func_021190f0(arg0, arg2, arg4, -1));
            if (var_r0 == 0) {
                var_r0 = (s32) (0);
            }
        }
    }
    return (s32) (var_r0);
}
}
