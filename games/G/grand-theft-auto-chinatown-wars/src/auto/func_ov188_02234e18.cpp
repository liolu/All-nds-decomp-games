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
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void v();
};
extern "C" {
void func_02053b1c(...);
void func_02001498(...);
extern M2C_UNK data_027e0154;
extern M2C_UNK data_ov188_02236fc8;

M2C_UNK **func_ov188_02234e18(M2C_UNK **arg0) {
    *arg0 = &data_ov188_02236fc8;
    ((VC0 *) (arg0))->v();
    func_02053b1c((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return (M2C_UNK **) (arg0);
}
}
