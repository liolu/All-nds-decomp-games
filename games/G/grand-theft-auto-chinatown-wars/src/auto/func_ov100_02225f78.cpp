/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);               
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;

void func_ov100_02225f78(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x48)))->v();
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x54)))->v();
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = (s32) (func_020a2a14(sp0, arg0 + 0x5C));
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020a72ac(arg0 + 0x5C, 0);
        } else {
            ((VC1 *) (((s8 *) arg0 + 0x5C)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
