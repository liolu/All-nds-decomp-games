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
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a297c(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020ad0d0(...);       
M2C_UNK func_020ad1d0(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b785c(...);           

void func_ov000_022028ac(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        if (func_020a6f30(arg0 + 0x2C) != 0) {
            func_020abcc4(sp18, arg0 + 0x2C);
            temp_r5 = (s32) (func_020a74d8(sp18));
            func_02016c74(sp18);
            if (temp_r5 != 0) {
                func_020ad0d0(arg0 + 0x2C, 0, 0, 1);
            }
            func_020ac7d0(arg0 + 0x2C, 0x100000, 0);
            func_020ad1d0(arg0 + 0x2C);
        }
        ((VC2 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        if (func_020a6f30(arg0 + 0x34) != 0) {
            func_020ac7d0(arg0 + 0x34, 0x100000, 0);
            func_020ad1d0(arg0 + 0x34);
        }
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_020a2a28(sp10);
    func_020b785c(arg0 + 0x1C, sp10);
    func_02016c74(sp10);
    func_020a297c(sp8);
    func_020abc28(arg0 + 0x2C, sp8);
    func_02016c68(sp8);
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x34, sp0);
    func_02016c68(sp0);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x3D) = (s8) (0);
    if (func_020aa570(arg0 + 0x44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
