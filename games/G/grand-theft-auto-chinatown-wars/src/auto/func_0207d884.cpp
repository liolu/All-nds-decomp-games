/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_02073ebc(...);
void func_01ff8360(...);
void func_0207d884(s32 arg0, s32 arg1) {
    s32 sp0[1];
    s32 var_r4;

    var_r4 = (s32) (arg1);
    func_02073ebc(arg0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *) var_r4))->v() - 0x29) > 0xCU)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        func_01ff8360((s32) sp0, var_r4 + 0xC0);
        if ((*(s32 *) sp0) > 0x190000) {
            M2C_FIELD(arg0, s8 *, 0xBE) = (s8) (1);
        }
    }
}
}
