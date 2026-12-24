/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                         
M2C_UNK func_020ac968(...);     
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b400c(...);          

void func_ov085_02222c4c(s8 **arg0) {
    s32 sp0[2];

    if ((func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        if (func_020a74d8((s8 *) arg0 + 0x40) != 0) {
            func_020b400c(sp0, (s8 *) arg0 + 0x40);
            func_020ac968((s8 *) arg0 + 0x1C, sp0, 0x04000000);
            func_020a2660(sp0);
        }
    }
}
}
