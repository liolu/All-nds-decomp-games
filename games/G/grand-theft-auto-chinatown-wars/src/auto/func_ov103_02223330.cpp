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
M2C_UNK func_020a75ac(...);                 
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020ad4bc(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov103_022231ec(...);                

void func_ov103_02223330(s8 *arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020a75ac(arg0 + 0x1C, 2);
            func_020ad4bc(arg0 + 0x1C);
        }
        func_ov103_022231ec(arg0);
        func_020abcc4(sp0, arg0 + 0x1C);
        if (func_020a74d8(sp0) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp0);
        if (var_r5 != 0) {
            func_020ac9dc(arg0 + 0x1C, 0x100000);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
