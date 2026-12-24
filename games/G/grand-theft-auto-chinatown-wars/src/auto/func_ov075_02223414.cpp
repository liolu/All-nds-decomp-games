/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);               
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b8b38(...);                 
M2C_UNK func_ov075_02223298(...);                
extern M2C_UNK data_021ec67c;

void func_ov075_02223414(s8 *arg0, s32 arg1) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r6;
    s32 var_r4;

    func_020af454();
    func_ov075_02223298(arg0);
    if (func_020a74d8(arg0 + 0x60) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x60, 0);
        } else {
            ((VC1 *) (((s8 *) arg0 + 0x60)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        func_020abcc4(spC, &data_021ec67c);
        var_r6 = (s32) (0);
        var_r4 = (s32) (1);
        if (func_020a74d8(spC) != 0) {
            func_020abcc4(sp4, &data_021ec67c);
            var_r6 = (s32) (1);
            if (func_020a2a14(sp4, arg0 + 0x1C) == 0) {
                var_r4 = (s32) (0);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp4);
        }
        func_02016c74(spC);
        if (var_r4 != 0) {
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
        }
        func_020b8b38(arg0 + 0x1C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
