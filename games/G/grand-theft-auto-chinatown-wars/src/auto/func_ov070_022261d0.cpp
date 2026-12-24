/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b4020(...);           
M2C_UNK func_ov070_02220c24(...);             
M2C_UNK func_ov070_022257e8(...);                

void func_ov070_022261d0(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0xE4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xE4)))->v();
        func_ov070_02220c24(sp0);
        func_020b4020(arg0 + 0xE4, sp0);
        func_020a2660(sp0);
    }
    func_ov070_022257e8(arg0 + 0x1C);
}
}
