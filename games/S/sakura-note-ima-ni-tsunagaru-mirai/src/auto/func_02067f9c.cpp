/* compiler: 2.0/sp1p5 */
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
    virtual s32 v();
};
extern "C" {
void func_02058634(void *a, void *b, s32 c, s32 d);
void func_02066b78();
void func_020680c8(void *a, s32 b);
void func_020684d0(void *a);
void func_020687ec(void *a);

void func_02067f9c(void *arg0) {
    s32 t;
    s32 q;

    func_02066b78();
    func_020687ec(arg0);
    func_020684d0(arg0);
    t = ((VC0 *) arg0)->v();
    q = t >> 12;
    func_020680c8(arg0, q / 10);
    func_02058634(arg0, (u8 *) arg0 + 0x7F0, 0, 0);
}
}
