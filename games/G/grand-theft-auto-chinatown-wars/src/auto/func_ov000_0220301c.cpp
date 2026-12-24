/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a297c(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020abc28(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov000_02202fc8(...);                

void func_ov000_0220301c(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_ov000_02202fc8(arg0);
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (0);
}
}
