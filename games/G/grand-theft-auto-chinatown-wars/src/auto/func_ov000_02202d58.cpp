/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abf64(...);                    
M2C_UNK func_020ac968(...);         
M2C_UNK func_020ad0d0(...);          
M2C_UNK func_020b400c(...);              
M2C_UNK func_020b8618(...);                    
M2C_UNK func_ov000_02202a20(...);                      

void func_ov000_02202d58(s8 *arg0) {
    s32 sp0[2];

    func_ov000_02202a20();
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b8618(arg0 + 0x34, 1);
        func_020ad0d0(arg0 + 0x2C, 1, 0, 1);
        func_020b400c(sp0, arg0 + 0x1C);
        func_020ac968(arg0 + 0x2C, sp0, 0x40100000);
        func_020a2660(sp0);
        func_020abf64(arg0 + 0x2C, 1);
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
