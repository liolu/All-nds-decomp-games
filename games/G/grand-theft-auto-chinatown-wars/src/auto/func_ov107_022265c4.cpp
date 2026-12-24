/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac9dc(...);              
M2C_UNK func_020ad194(...);                   

void func_ov107_022265c4(M2C_UNK *arg0) {
    s32 sp0[2];
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0x14) = (s8) (0);
    if (func_020aa570((s8 *) arg0 + 8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 8)))->v();
    }
    if (func_020a74d8(arg0) != 0) {
        if (func_020a6f30(arg0) != 0) {
            func_020ad194(arg0);
        }
        func_020abcc4(sp0, arg0);
        if (func_020a74d8(sp0) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp0);
        if (var_r5 != 0) {
            func_020ac9dc(arg0, 0x100000);
        }
        ((VC0 *) ((arg0)))->v();
    }
}
}
