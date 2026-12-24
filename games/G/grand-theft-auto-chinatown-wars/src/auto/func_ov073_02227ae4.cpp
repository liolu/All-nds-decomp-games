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
M2C_UNK func_020aa438(...);                      
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov073_02223308(...);                
s32 func_ov073_02227bbc(...);                    
s32 func_ov073_02227bc8(...);                    

void func_ov073_02227ae4(s8 *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_ov073_02227bbc(arg0) != 0) {
        func_020ac2c0(sp8, arg0 + 0x1C);
        if (func_020a2488(sp8) != 0) {
            func_020b400c(sp0, arg0 + 0x1C);
            func_020a25d0(sp8, sp0);
            func_020a2660(sp0);
        }
        func_020a2a74(sp8);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aa570(arg0 + 0x30) != 0) {
        func_020aa438(arg0 + 0x30);
    }
    if (func_ov073_02227bc8(arg0 + 0x60) != 0) {
        func_ov073_02223308(arg0 + 0x60);
    }
    if (M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        if (func_020a74d8(arg0 + 0x44) != 0) {
            func_020ad6bc(arg0 + 0x44);
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
    } else if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
