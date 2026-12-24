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
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov020_022216c4(...);                
s32 func_ov020_022227a0(...);                    
s32 func_ov020_022227ac(...);                    

void func_ov020_022226c4(s8 *arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_ov020_022227a0(arg0) != 0) {
        func_020ac2c0(sp10, arg0 + 0x1C);
        if (func_020a2488(sp10) != 0) {
            func_020b400c(sp8, arg0 + 0x1C);
            func_020a25d0(sp10, sp8);
            func_020a2660(sp8);
        }
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020b400c(sp0, arg0 + 0x24);
            func_020aca90(arg0 + 0x1C, sp0, 0x23100000);
            func_020a2660(sp0);
        } else {
            func_020ac9dc(arg0 + 0x1C, 0x100000);
        }
        func_020a2a74(sp10);
    }
    if (func_ov020_022227ac(arg0 + 0x3C) != 0) {
        func_ov020_022216c4(arg0 + 0x3C);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
