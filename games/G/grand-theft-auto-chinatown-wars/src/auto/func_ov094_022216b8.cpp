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
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a3b24(...);                    
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abe58(...); 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020b7848(...);           

void func_ov094_022216b8(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x4C) != 0) && (func_020a74d8(arg0 + 0x44) != 0) && (func_020a74d8(arg0 + 0x3C) != 0)) {
        func_020abcc4(sp8, arg0 + 0x44);
        if (func_020a74d8(sp8) == 0) {
            var_r5 = (s32) (1);
        } else {
            var_r5 = (s32) (0);
        }
        func_02016c74(sp8);
        if (var_r5 != 0) {
            func_020ad194(arg0 + 0x44);
            func_020b7848(sp0, arg0 + 0x3C);
            func_020abe58(arg0 + 0x44, sp0, 1, 0);
            func_02016c74(sp0);
        }
    }
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        func_020a3b24(0, 0);
        func_02016c80(arg0 + 0x54);
    }
}
}
