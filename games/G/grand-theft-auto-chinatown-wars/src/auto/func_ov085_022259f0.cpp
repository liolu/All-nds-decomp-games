/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a239c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229480;

void func_ov085_022259f0(s8 *arg0) {
    s32 sp0[3];

    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        func_020a3818(sp0, &data_ov085_02229480);
        func_020abe24(&data_021ec67c, sp0, 1, 1);
        func_020abdb8(&data_021ec67c, 0x5A);
        func_020a239c(func_020a1988(0), 0);
    }
    if (func_020aa570(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a72ac(arg0 + 0x3C, 0);
    }
}
}
