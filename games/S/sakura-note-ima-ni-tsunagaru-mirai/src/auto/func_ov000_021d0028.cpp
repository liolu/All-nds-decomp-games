/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"

class Obj {
public:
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
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void call47();
};

extern "C" {
void func_ov000_021cfd78(void *arg0);
void func_02059940(void *arg0, s32 arg1);
void func_0205832c(void *arg0, void *arg1);
void func_020571c8(void *arg0);
void func_02059a4c(void *arg0);
void func_01ffebd8(void *arg0);

void func_ov000_021d0028(void *arg0) {
    s32 zero;
    Obj *self;

    self = (Obj *) arg0;
    zero = 0;
    for (;;) {
        func_ov000_021cfd78(self);
        func_02059940(self, zero);
        func_0205832c(self, (u8 *) self + 0x30);
        self->call47();
        if (*(s32 *) ((u8 *) self + 0x380) != 0) {
            func_020571c8(self);
        }
        func_02059a4c(self);
        func_01ffebd8(*(void **) ((u8 *) self + 0x378));
    }
}
}
