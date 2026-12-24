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
s32 func_020a74d8(...);                          
M2C_UNK func_020a75ac(...);                 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b8494(...); 
M2C_UNK func_ov103_02223330(...);                   
s32 func_ov103_022236e4(...);                    
extern M2C_UNK data_021ec67c;

void func_ov103_022240a4(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_ov103_02223330();
    func_ov103_02223330(arg0 + 0x48);
    if (func_020a74d8(arg0 + 0x9C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x9C)))->v();
    }
    if (func_ov103_022236e4(arg0) != 0) {
        func_020a75ac(arg0 + 0x90, 2);
        func_020abcc4(sp4, &data_021ec67c);
        temp_r5 = (s32) (func_020a2a14(sp4, arg0 + 0x90));
        func_02016c74(sp4);
        if (temp_r5 != 0) {
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x90, 1, 0x21, sp0);
        }
    }
    if (func_020a74d8(arg0 + 0x90) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x90)))->v();
    }
}
}
