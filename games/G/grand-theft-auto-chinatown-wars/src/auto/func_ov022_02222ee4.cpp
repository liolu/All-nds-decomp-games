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
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020af454(...);                            

void func_ov022_02222ee4(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020abcc4(sp0, arg0 + 0x1C);
            temp_r5 = (s32) (func_020a74d8(sp0));
            func_02016c74(sp0);
            if (temp_r5 != 0) {
                func_020a72ac(arg0 + 0x1C, 0);
                return;
            }
            func_020ac9dc(arg0 + 0x1C, 0x100000);
            ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
