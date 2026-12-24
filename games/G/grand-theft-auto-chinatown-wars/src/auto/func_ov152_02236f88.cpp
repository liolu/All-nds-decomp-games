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
    virtual void v();
};
extern "C" {
void func_02055bd0(...);
void func_ov152_02234d48(...);
void func_02001498(...);
extern M2C_UNK data_027e0154;
extern M2C_UNK data_ov152_0223a474;

M2C_UNK **func_ov152_02236f88(M2C_UNK **arg0) {
    *arg0 = &data_ov152_0223a474;
    ((VC0 *) (arg0))->v();
    func_02055bd0((s32) ((s8 *) arg0 + 0xA0));
    func_ov152_02234d48((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return (M2C_UNK **) (arg0);
}
}
