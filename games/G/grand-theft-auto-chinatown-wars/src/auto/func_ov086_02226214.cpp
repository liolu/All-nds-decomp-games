/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov086_02225014(...);                
M2C_UNK func_ov086_0222625c(...);     

void func_ov086_02226214(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0xC4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
    }
    func_ov086_0222625c(sp0, arg0 + 0x1C);
    temp_r5 = (s32) (func_020a74d8(sp0));
    func_02016c68(sp0);
    if (temp_r5 != 0) {
        func_ov086_02225014(arg0 + 0x1C);
    }
}
}
