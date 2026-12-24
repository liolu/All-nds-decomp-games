/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b785c(...);           

void func_ov090_02221644(s8 *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_020a2a28(sp0);
    func_020b785c(arg0 + 0x1C, sp0);
    func_02016c74(sp0);
    func_020aa740(sp8);
    func_020aa8d0(arg0 + 0x24, sp8);
    func_020aa800(sp8);
}
}
