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
M2C_UNK func_02016c80(...);                      
s32 func_020a2b10(...);                       
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
extern M2C_UNK data_021ec7a8;

void func_ov012_0222182c(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x91) = (s8) (0);
        func_020a80cc(&data_021ec7a8, 1);
        if (func_020aa570(arg0 + 0x24) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_020abcc4(sp0, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a2b10(sp0));
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        } else {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
    func_02016c80(arg0 + 0x94);
}
}
