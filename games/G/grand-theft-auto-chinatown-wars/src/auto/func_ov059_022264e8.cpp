/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a1664(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020ade9c(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov059_02226184(...);                
extern M2C_UNK data_021ec67c;

void func_ov059_022264e8(s8 *arg0) {
    func_020af454();
    func_ov059_02226184(arg0);
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0xA23) != 0) {
        func_020ade9c(&data_021ec67c, 0);
        func_020ada7c(&data_021ec67c, 1, 1);
        func_020adaa8(&data_021ec67c, 0, 0);
    }
    if (func_020aa570(arg0 + 0xA94) != 0) {
        func_020a1664(arg0 + 0xA94, 0);
        ((VC0 *) (((s8 *) arg0 + 0xA94)))->v();
    }
}
}
