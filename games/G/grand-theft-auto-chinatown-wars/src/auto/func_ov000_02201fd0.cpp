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
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a2a14(...);               
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020aca90(...);      
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov000_02201fd0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if (func_020a74d8() != 0) {
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_020a6f30(arg0) != 0) {
            func_020abcc4(sp8, arg0);
            var_r6 = (s32) (1);
            if (func_020a2a14(sp8, arg0 + 0x10) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp8);
        }
        if (var_r4 != 0) {
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(arg0, sp0, 0x60100000);
            func_020a2660(sp0);
        }
        ((VC2 *) ((arg0)))->v();
    }
    if (func_020a74d8(arg0 + 8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 8)))->v();
    }
    if (func_020a74d8(arg0 + 0x10) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x10)))->v();
    }
}
}
