/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32, s32);
};
extern "C" {
M2C_UNK func_02073de0(...);     
M2C_UNK func_02074fd4(...); 

void func_02073e4c(s8 *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp0[7];
    s8 **temp_r0;

    func_02074fd4(sp0, arg1, M2C_FIELD(arg0, s8 ***, 0xC));
    func_02073de0(M2C_FIELD(arg0, s8 ***, 0xC), sp0, arg2);
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0xC));
    ((VC0 *) (temp_r0))->v((s32) (sp0), (s32) (arg2));
}
}
