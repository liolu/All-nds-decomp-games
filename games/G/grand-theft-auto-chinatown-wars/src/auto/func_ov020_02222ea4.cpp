/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov020_022216c4(...);                
s32 func_ov020_022227a0(...);                    
s32 func_ov020_022227ac(...);                    

void func_ov020_02222ea4(s8 *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_ov020_022227a0(arg0) != 0) {
        func_020ac2c0(sp8, arg0 + 0x1C);
        if (func_020a2488(sp8) != 0) {
            func_020b400c(sp0, arg0 + 0x1C);
            func_020a25d0(sp8, sp0);
            func_020a2660(sp0);
        }
        func_020a2a74(sp8);
    }
    if (func_ov020_022227ac(arg0 + 0x3C) != 0) {
        func_ov020_022216c4(arg0 + 0x3C);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 1);
    }
}
}
