/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a297c(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020abc28(...);           

void func_ov099_0222437c(s8 *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x60) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x60)))->v();
    }
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x60, sp0);
    func_02016c68(sp0);
}
}
