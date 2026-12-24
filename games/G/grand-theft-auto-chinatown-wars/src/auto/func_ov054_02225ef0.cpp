/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
extern M2C_UNK data_021ec7a8;

void func_ov054_02225ef0(s8 *arg0) {
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020aa570(arg0 + 0x1D0) != 0) {
        func_020aa758(spC, arg0 + 0x1D0);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, spC, 9, 3, sp8, 0);
        func_020aa800(spC);
    }
    func_020a80cc(&data_021ec7a8, 1);
}
}
