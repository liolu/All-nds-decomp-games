/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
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
s32 func_ov074_02226034(...);                    

void func_ov074_02226040(s8 *arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_ov074_02226034(arg0) != 0) {
        func_02016c80(arg0 + 0x48);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020ac2c0(sp8, arg0 + 0x24);
        if (func_020a2488(sp8) != 0) {
            func_020b400c(sp0, arg0 + 0x24);
            func_020a25d0(sp8, sp0);
            func_020a2660(sp0);
        }
        func_020a72ac(arg0 + 0x24, 0);
        func_020a2a74(sp8);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
}
