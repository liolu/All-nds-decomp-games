/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_020a1694(...);   
s32 func_020aa570(...);                             

void func_ov097_0222779c(s8 *arg0) {
    s32 sp0[1];

    if (func_020aa570(arg0 + 0x344) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x344)))->v();
    }
    func_02001970(sp0, 0x2000);
    func_020a1694(arg0 + 0x344, arg0 + 0x32C + (0xC * M2C_FIELD(arg0, s32 *, 0x328)), sp0);
    M2C_FIELD(arg0, s8 *, 0x34C) = (s8) (0);
}
}
