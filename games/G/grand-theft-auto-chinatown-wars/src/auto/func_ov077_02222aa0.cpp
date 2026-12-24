/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
M2C_UNK func_020a787c(...);                 
M2C_UNK func_020b7dd0(...);                    
M2C_UNK func_020b7e04(...);         
extern M2C_UNK data_ov077_02226a38;

void func_ov077_02222aa0(s8 *arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x28) != 0) {
        if (func_020a6f30(arg0 + 0x28) != 0) {
            func_020b7dd0(arg0 + 0x28, 0);
            func_020a3818(sp0, &data_ov077_02226a38);
            func_020b7e04(arg0 + 0x28, sp0, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020a787c(arg0 + 0x30, 0);
    }
}
}
