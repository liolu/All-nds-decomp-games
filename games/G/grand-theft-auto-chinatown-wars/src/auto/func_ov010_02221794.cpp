/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac9dc(...);                 

void func_ov010_02221794(s8 *arg0) {
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if ((M2C_FIELD(arg0, s32 *, 0x1D0) != 5) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020abcc4(sp0, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a74d8(sp0) == 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    if (var_r4 != 0) {
        func_020ac9dc(arg0 + 0x1C, 0x100000);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
