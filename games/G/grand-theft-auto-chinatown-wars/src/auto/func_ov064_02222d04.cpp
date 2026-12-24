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
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_ov064_02222b6c(...);                   
M2C_UNK func_ov064_02222d9c(...);                   
M2C_UNK func_ov064_02222db4(...);                      
M2C_UNK func_ov064_02222e30(...);           
extern M2C_UNK data_021ec7a8;

void func_ov064_02222d04(s8 *arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov064_02222d9c(arg0 + 0x114);
    func_ov064_02222b6c(arg0 + 0xC0);
    if (func_020a74d8(arg0 + 0x37C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x37C)))->v();
    }
    if (func_020aa570(arg0 + 0x9C) != 0) {
        func_020a1664(arg0 + 0x9C, 1);
    }
    if (func_020a74d8(arg0 + 0x30C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30C)))->v();
    }
    func_ov064_02222e30(arg0 + 0x1C, 0);
    func_ov064_02222db4();
    func_ov064_02222e30(arg0 + 0x1C, 1);
    func_ov064_02222db4();
}
}
