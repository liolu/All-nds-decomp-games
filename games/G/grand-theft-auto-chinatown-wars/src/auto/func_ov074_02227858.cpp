/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_02016cbc(...);           
M2C_UNK func_020a2a3c(...);         
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            

void func_ov074_02227858(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_02016c80(arg0 + 0x38);
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0x38, sp0);
    func_02002a58(sp0);
}
}
