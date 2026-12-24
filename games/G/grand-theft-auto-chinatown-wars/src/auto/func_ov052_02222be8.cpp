/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020abf90(...);                 
M2C_UNK func_020ac720(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov052_02222320(...);                
extern M2C_UNK data_ov052_02224d94;

void func_ov052_02222be8(s8 *arg0) {
    s32 sp0[3];

    func_020af454();
    func_ov052_02222320(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020abf90(arg0 + 0x1C, 1);
            func_020a3818(sp0, &data_ov052_02224d94);
            func_020ac720(arg0 + 0x1C, sp0, 0x100000);
        }
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
}
}
