/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a71f4(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020b8494(...);    
M2C_UNK func_ov057_02226a18(...);                      

void func_ov057_022269d4(s8 *arg0) {
    s32 sp0[1];

    func_ov057_02226a18();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a71f4(arg0 + 0x1C, 1);
        func_02002008(sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
