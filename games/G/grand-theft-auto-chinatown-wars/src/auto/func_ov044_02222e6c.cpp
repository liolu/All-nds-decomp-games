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
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1988(...);                         
u32 func_020a22d8(...);                                
s32 func_020a2a14(...);               
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...); 
s32 func_020a6f30(...);                          
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                          
s32 func_020a74f0(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020abe58(...); 
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b79c4(...);                 
M2C_UNK func_020b7b9c(...);                 
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b8494(...); 
extern M2C_UNK data_ov044_0222525c;

void func_ov044_02222e6c(s8 *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    if (func_020aa570(arg0 + 0x40) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x40)))->v();
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        if (func_020a74d8(arg0 + 0x48) != 0) {
            func_020abcc4(spC, arg0 + 0x48);
            temp_r5 = (s32) (func_020a2a14(spC, arg0 + 0x50));
            func_02016c74(spC);
            if (temp_r5 != 0) {
                func_020b7848(sp4, arg0 + 0x50);
                func_020abe58(arg0 + 0x48, sp4, 0, 0);
                func_02016c74(sp4);
            }
        }
        if ((func_020a74f0(arg0 + 0x50) == 0) || (func_020a1988(0), (func_020a22d8() < 0x10U))) {
            func_020a3818(sp14, &data_ov044_0222525c);
            func_020a6d30(arg0 + 0x50, sp14, 0, 0);
        } else {
            func_020b7b9c(arg0 + 0x50, 1);
            func_020b79c4(arg0 + 0x50, 0x39);
            func_020b7d30(arg0 + 0x50, 0x78);
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x50, 1, 0x20000000, sp0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        if (func_020a6f30(arg0 + 0x48) != 0) {
            func_020a719c(arg0 + 0x48, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
}
}
