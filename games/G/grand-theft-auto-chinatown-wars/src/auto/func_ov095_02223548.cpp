/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
extern M2C_UNK data_ov095_022287dc;

void func_ov095_02223548(s8 *arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a3818(sp0, &data_ov095_022287dc);
        func_020a6d30(arg0 + 0x34, sp0, 0, 0);
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
