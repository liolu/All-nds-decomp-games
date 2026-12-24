/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov057_02222a4c(...);                   
M2C_UNK func_ov057_022258ac(...);        
s32 func_ov057_02225e70(...);                       
M2C_UNK func_ov057_0222611c(...);        
extern M2C_UNK data_021ec67c;

void func_ov057_02226090(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    if (func_ov057_02225e70(arg0 + 0x1C) != 0) {
        func_ov057_022258ac(sp8, arg0 + 0x1C);
        if ((func_020a6f30(sp8) != 0) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        func_02016c68(sp8);
        if (var_r4 != 0) {
            func_020b400c(sp0, &data_021ec67c);
            func_ov057_0222611c(arg0 + 0x1C, sp0);
            func_020a2660(sp0);
        }
        func_ov057_02222a4c(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0xD4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xD4)))->v();
    }
}
}
