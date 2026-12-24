/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void v(s32);
};
extern "C" {
s32 func_02044dc0(...);
s32 func_0204600c(...);
void func_01ff80c4(...);
extern M2C_UNK data_021e0dec;

void func_020cdbd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r1;

    ((VC0 *) ((M2C_UNK *)arg0))->v((s32) (arg1));
    var_r1 = (s32) (func_02044dc0((s32) &data_021e0dec, 2, 0xB4));
    if (var_r1 != 0) {
        if (M2C_FIELD(arg3, u8 *, 9) != 0) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        var_r1 = (s32) (func_0204600c(var_r1, arg1 + 0x30, arg1, (s32) M2C_FIELD(arg3, s16 *, 0x12),  var_r0));
    }
    func_01ff80c4(arg0 + 0x14, var_r1);
}
}
