/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                             
s32 func_020aa570(...);                             
M2C_UNK func_020aca90(...);      
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov065_02222718(s8 *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (func_020aa570(arg0 + 0x24) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x3C, sp0, 0x100000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
