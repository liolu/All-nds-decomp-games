/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7dd0(...);                    
M2C_UNK func_020b8494(...);    

void func_ov064_02222db4(s8 *arg0) {
    s32 sp0[1];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x28) != 0) && (func_020a6f30(arg0 + 0x28) != 0)) {
        func_020b7dd0(arg0 + 0x28, 0);
        func_020b7d30(arg0 + 0x28, 0x78);
        func_02002008(sp0, 1);
        func_020b8494(arg0 + 0x28, 1, 0x21, sp0);
        ((VC1 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
}
}
