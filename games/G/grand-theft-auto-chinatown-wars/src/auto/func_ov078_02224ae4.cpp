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
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                       
s32 func_020a74f0(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020af454(...);                            

void func_ov078_02224ae4(s8 *arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x28) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020abcc4(sp0, arg0 + 0x1C);
            if ((func_020a74d8(sp0) != 0) || (func_020a74f0(arg0 + 0x1C) == 0)) {
                var_r5 = (s32) (1);
            } else {
                var_r5 = (s32) (0);
            }
            func_02016c74(sp0);
            if (var_r5 != 0) {
                func_020a72ac(arg0 + 0x1C, 0);
                return;
            }
            func_020abf64(arg0 + 0x1C, 1);
            func_020abf90(arg0 + 0x1C, 0);
            func_020ac9dc(arg0 + 0x1C, 0x100000);
            ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
