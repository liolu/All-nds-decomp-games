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
s32 func_020aa570(...);                             
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_ov071_02225d40;

void func_ov071_02222988(s8 *arg0) {
    s32 sp0[3];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    temp_r5 = (s32) (func_020a74d8(arg0 + 0x1C));
    if (func_020a6f30(arg0 + 0x1C) & temp_r5) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020a3818(sp0, &data_ov071_02225d40);
        func_020abe24(arg0 + 0x1C, sp0, 1, 1);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
