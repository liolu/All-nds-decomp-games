/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a827c(...);        
s32 func_020aa570(...);                             
M2C_UNK func_ov056_0222477c(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b0d4;

void func_ov056_02225b64(s8 *arg0) {
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x2650) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2650)))->v();
    }
    func_020a3818(sp0, &data_ov056_0222b0d4);
    func_020a827c(&data_021ec7a8, sp0);
    func_ov056_0222477c(arg0 + 0x53C);
}
}
