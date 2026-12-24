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
M2C_UNK func_02016c80(...);                      
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020ac32c(...);               
M2C_UNK func_020aca90(...);         
M2C_UNK func_020ad5c8(...);                         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
s32 func_ov074_02226034(...);                    
extern M2C_UNK data_021ec67c;

void func_ov074_02225f4c(s8 *arg0, s32 arg1) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if ((arg1 != 0) && (func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020ac32c(arg0 + 0x24, 0, 0);
        func_020ad5c8(arg0 + 0x24);
        func_020b400c(sp8, &data_021ec67c);
        func_020aca90(arg0 + 0x24, sp8, 0x100000);
        func_020a2660(sp8);
    }
    if (func_ov074_02226034(arg0) != 0) {
        func_02016c80(arg0 + 0x48);
    }
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020ac2c0(sp10, arg0 + 0x24);
        if (func_020a2488(sp10) != 0) {
            func_020b400c(sp0, arg0 + 0x24);
            func_020a25d0(sp10, sp0);
            func_020a2660(sp0);
        }
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
        func_020a2a74(sp10);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
