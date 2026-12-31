/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct C {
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
    virtual s32 v();
    u8 pad[0x374];
    s32 handle;
};
extern "C" {
void func_02059a4c(C *o);
void func_0205c688(C *o);
void func_02059fc8(C *o);
void func_01ffebd8(s32 h);
void func_0206087c(C *self) {
    for (;;) {
        func_02059a4c(self);
        if (self->v() == 0) {
            func_0205c688(self);
        } else {
            func_02059fc8(self);
        }
        func_01ffebd8(self->handle);
    }
}
}
