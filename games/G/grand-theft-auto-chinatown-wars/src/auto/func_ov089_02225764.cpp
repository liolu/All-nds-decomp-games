/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ac968(...);         
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov089_02225764(s8 *arg0, s32 arg1) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x1C, sp0, 0x100000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
