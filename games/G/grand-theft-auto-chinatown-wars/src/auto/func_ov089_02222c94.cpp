/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8494(...); 

void func_ov089_02222c94(s8 *arg0) {
    s32 sp0[1];

    func_020af454();
    if ((M2C_FIELD(arg0, u8 *, 0x58) != 0) && (func_020a74d8(arg0 + 0x30) != 0) && (func_020a74d8(arg0 + 0x1C) != 0)) {
        func_02002008(sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
    }
    if (func_020a74d8(arg0 + 0x30) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x30)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
