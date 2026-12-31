/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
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
    virtual void d17(s32 a);
};
extern "C" {
s32 func_020580cc(s32 a, s32 b);
void func_0203ef50(void *a, s32 b);
void func_0203ef70(void *a, s32 b);

void func_0205855c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    VC0 *obj;

    obj = (VC0 *) func_020580cc(arg0, arg1);
    if (obj == 0) {
        return;
    }
    func_0203ef50(obj, arg2);
    func_0203ef70(obj, arg2);
    obj->d17(arg3);
}
}
