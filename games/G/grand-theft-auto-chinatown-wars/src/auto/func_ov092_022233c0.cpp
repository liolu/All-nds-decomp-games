/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a842c(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_ov092_022230a0(...);                   
M2C_UNK func_ov092_02223424(...);                   
M2C_UNK func_ov092_02225018(...);      
M2C_UNK func_ov092_02225210(...);           
extern M2C_UNK data_021ec7a8;

void func_ov092_022233c0(s8 *arg0) {
    func_ov092_02223424(arg0 + 0x5D8);
    func_ov092_022230a0(arg0 + 0x5A8);
    func_ov092_02225210(arg0, 0);
    func_020a8454(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_ov092_02225018(arg0, 0, 0);
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
}
}
