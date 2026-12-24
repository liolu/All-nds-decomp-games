/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a827c(...);        
s32 func_020aa570(...);                             
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_022233b4;

void func_ov061_022213f0(s8 *arg0) {
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x23C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x23C)))->v();
        func_020a3818(sp0, &data_ov061_022233b4);
        func_020a827c(&data_021ec7a8, sp0);
    }
}
}
