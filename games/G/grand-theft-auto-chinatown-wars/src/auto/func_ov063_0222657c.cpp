/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b785c(...);           
M2C_UNK func_ov063_022221ec(...);                   

void func_ov063_0222657c(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov063_022221ec(arg0 + 0x24);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        func_020a2a28(sp0);
        func_020b785c(arg0 + 0x1C, sp0);
        func_02016c74(sp0);
    }
}
}
