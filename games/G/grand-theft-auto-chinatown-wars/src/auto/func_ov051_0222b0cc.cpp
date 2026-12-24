/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac968(...);      
M2C_UNK func_020ad4bc(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov051_02226820(...);                      
extern M2C_UNK data_021ec67c;

void func_ov051_0222b0cc(s8 *arg0) {
    s32 sp0[2];

    func_ov051_02226820();
    if (func_020a74d8(arg0 + 0x58) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x58)))->v();
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020ad4bc(arg0 + 0x50);
        if (func_020aa570(arg0 + 0x24) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_020a71f4(arg0 + 0x50, 1);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x50, sp0, 0x100000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
}
}
