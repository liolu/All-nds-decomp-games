/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020aabd0(...);                      
M2C_UNK func_020aabfc(...);                 
s32 func_020aac08(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
M2C_UNK func_ov078_02223d5c(...);      

void func_ov078_0222b3bc(s8 *arg0, s32 arg1) {
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov078_02223d5c(arg0, 0, 1);
    if (func_020aac08(arg0 + 0x30) != 0) {
        func_020aabfc(arg0 + 0x30, 0);
        func_020aabd0(arg0 + 0x30);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ac2c0(sp8, arg0 + 0x1C);
        if (func_020a2488(sp8) != 0) {
            func_020b400c(sp0, arg0 + 0x1C);
            func_020a25d0(sp8, sp0);
            func_020a2660(sp0);
        }
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020ad194(arg0 + 0x1C);
            if (arg1 == 0) {
                func_020ac9dc(arg0 + 0x1C, 0x100000);
            }
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        func_020a2a74(sp8);
    }
}
}
