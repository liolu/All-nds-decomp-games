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
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_ov069_02222590(...);                
M2C_UNK func_ov069_022225c0(...);                

void func_ov069_02222500(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020abcc4(sp8, arg0 + 0x50);
        temp_r5 = (s32) (func_020a74d8(sp8));
        func_02016c74(sp8);
        if (temp_r5 != 0) {
            func_ov069_022225c0(arg0);
        }
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020abcc4(sp0, arg0 + 0x48);
        temp_r5_2 = (s32) (func_020a74d8(sp0));
        func_02016c74(sp0);
        if (temp_r5_2 != 0) {
            func_ov069_02222590(arg0);
        }
    }
    if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020a74d8(arg0 + 0x60) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x60)))->v();
    }
}
}
