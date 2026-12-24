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
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020b40d4(...);                    
extern M2C_UNK data_ov056_0222b0a4;

void func_ov056_02226750(s8 **arg0) {
    s32 sp0[3];

    if (func_020a74d8((s8 *) arg0 + 0x30) != 0) {
        func_020a3818(sp0, &data_ov056_0222b0a4);
        func_020a6d30((s8 *) arg0 + 0x30, sp0, 0, 0);
        func_020b40d4((s8 *) arg0 + 0x30, 0x73);
    }
    if (func_020a74d8((s8 *) arg0 + 0x20) != 0) {
        func_020a72ac((s8 *) arg0 + 0x20, 0);
    }
    if (func_020a74d8((s8 *) arg0 + 0x28) != 0) {
        func_020a72ac((s8 *) arg0 + 0x28, 0);
    }
    ((VC0 *) (arg0))->v();
}
}
