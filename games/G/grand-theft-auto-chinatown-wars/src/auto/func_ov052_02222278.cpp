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
s32 func_020a6f30(...);                       
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                       
s32 func_020a74f0(...);                          
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov052_02222320(...);                
extern M2C_UNK data_021ec67c;

void func_ov052_02222278(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov052_02222320(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            if ((func_020a74f0(arg0 + 0x1C) != 0) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
                func_020b400c(sp0, &data_021ec67c);
                func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
                func_020a2660(sp0);
                ((VC2 *) (((s8 *) arg0 + 0x1C)))->v();
            } else {
                func_020a72ac(arg0 + 0x1C, 0);
            }
        } else {
            ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
}
}
