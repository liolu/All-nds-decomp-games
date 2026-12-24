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
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac968(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b8c48(...);                 
s32 func_ov042_02223378(...);                    
s32 func_ov042_02223394(...);                    
M2C_UNK func_ov042_02223448(...);                
extern M2C_UNK data_021ec67c;

void func_ov042_022233b0(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov042_02223448(arg0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_ov042_02223394(arg0) != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp0, 0x40100000);
        func_020a2660(sp0);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_ov042_02223378(arg0) != 0) {
        func_020b8c48(arg0 + 0x2C, 1);
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
}
}
