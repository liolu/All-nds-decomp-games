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
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);           
s32 func_020a2488(...);                          
M2C_UNK func_020a257c(...);                      
M2C_UNK func_020a2a3c(...);         
s32 func_020a74d8(...);                          
M2C_UNK func_020aa438(...);                      
s32 func_020aa570(...);                          
M2C_UNK func_ov108_02222af8(...);                   

void func_ov108_02222a68(s8 *arg0) {
    s32 sp0[2];

    func_ov108_02222af8(arg0 + 0x28);
    if (func_020a74d8(arg0) != 0) {
        ((VC2 *) ((arg0)))->v();
    }
    if (func_020aa570(arg0 + 8) != 0) {
        func_020aa438(arg0 + 8);
    }
    if (func_020a74d8(arg0 + 0x14) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x14)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a2488(arg0 + 0x24) != 0) {
        func_020a257c(arg0 + 0x24);
    }
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0x44, sp0);
    func_02002a58(sp0);
}
}
