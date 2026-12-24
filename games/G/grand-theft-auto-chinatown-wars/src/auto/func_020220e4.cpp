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
    virtual void v(s32);
};
extern "C" {
void func_02136dcc(...);
void func_020220e4(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x5B) = (s8) (1);
    ((VC0 *) (arg0))->v((s32) (arg1 + 0x14));
    func_02136dcc(arg1, (s32) (arg0 + 0x1C));
}
}
