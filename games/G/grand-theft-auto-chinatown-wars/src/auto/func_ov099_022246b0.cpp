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
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b785c(...);        
M2C_UNK func_ov099_0222437c(...);                

void func_ov099_022246b0(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2a28(sp10);
    func_020af454(arg0);
    func_ov099_0222437c(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020ad194(arg0 + 0x1C);
            func_020abcc4(sp8, arg0 + 0x1C);
            func_020b785c(sp10, sp8);
            func_02016c74(sp8);
            if (func_020a74d8(sp10) != 0) {
                func_020b400c(sp0, sp10);
                func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
                func_020a2660(sp0);
            } else {
                func_020ac9dc(arg0 + 0x1C, 0x20100000);
            }
        }
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_02016c74(sp10);
}
}
