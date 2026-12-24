/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a7564(...);           
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020accec(...);       
M2C_UNK func_020ad0a4(...);           
M2C_UNK func_020ad1d0(...);                      
s32 func_020b7774(...);                        

void func_ov000_02201c68(s8 *arg0) {
    s32 spC[3];
    s32 sp0[3];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) <= 0) {
        func_020a6cf8(spC, arg0 + 8);
        func_020ad0a4(arg0 + 8, spC);
        func_020ac40c(arg0 + 8, 0);
        func_020ad1d0(arg0 + 8);
        ((VC0 *) (((s8 *) arg0 + 8)))->v();
        return;
    }
    func_020ac7d0(arg0, 0x100000, 0);
    func_020a6cf8(sp0, arg0 + 8);
    func_020a7564(arg0, sp0);
    if (func_020b7774(0, 5) == 0) {
        func_020accec(arg0, 0x8F, 0x8E, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1));
}
}
