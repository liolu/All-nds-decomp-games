/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020ad3b4(...);       
M2C_UNK func_020b4020(...);           
M2C_UNK func_ov057_02220f08(...);                      
M2C_UNK func_ov057_022210fc(...);             
M2C_UNK func_ov057_02221110(...);                

void func_ov057_02220e9c(s8 *arg0) {
    s32 sp0[2];

    func_ov057_02220f08();
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) == 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
        func_ov057_022210fc(sp0);
        func_020b4020(arg0 + 0x38, sp0);
        func_020a2660(sp0);
    }
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    func_ov057_02221110(arg0);
}
}
