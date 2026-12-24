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
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void v(s32, s32);
};
extern "C" {
void func_020cae30(...);
void func_020ca328(s8 *arg0, s8 *arg1, s32 arg2, s8 *arg3) {
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if ((M2C_FIELD(arg3, u8 *, 8) == 0) && (M2C_FIELD(arg1, u8 *, 0x140) == 0)) {
            if (M2C_FIELD(arg3, u8 *, 0xC) != 0) {
                var_r2 = (s32) (1);
            } else {
                var_r2 = (s32) (0);
            }
            ((VC0 *) (arg0))->v((s32) (arg1), (s32) (var_r2));
        }
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0);
        func_020cae30((s32) arg0, 1, 0);
    }
}
}
