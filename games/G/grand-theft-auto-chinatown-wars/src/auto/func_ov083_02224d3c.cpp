/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov083_02224da8(...);        

void func_ov083_02224d3c(s8 *arg0, s32 arg1) {
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            func_020abc14(sp0, arg0 + 0x1C);
            func_ov083_02224da8(M2C_FIELD(arg0, s32 *, 0x30), sp0);
            func_02016c68(sp0);
        }
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
