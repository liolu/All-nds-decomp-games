/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
s32 func_020a74d8(...);                             
M2C_UNK func_020af454(...);                            

void func_020b2028(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_02002008(sp0, 0);
        func_02002008(sp4, 0);
        func_02002008(sp8, 0);
        func_02001c34(spC, sp8, sp4, sp0);
        func_02001c54(arg0 + 0x24, spC);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
