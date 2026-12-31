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
    virtual void v();
};
extern "C" {
void func_0205f68c(void *, s32);
void func_0205f6c8(void *, s32);
void func_02057e0c(void *);
void func_ov001_021c7884(void *arg0) {
    s32 st = *(s32 *) ((u8 *) arg0 + 0x67C);
    switch (st) {
    case 0:
    case 6:
        return;
    case 1:
        func_0205f68c(arg0, 1);
        func_0205f6c8(arg0, 0);
        ((VC0 *) arg0)->v();
        *(s32 *) ((u8 *) arg0 + 0x768) |= 0x10;
        func_02057e0c(arg0);
        return;
    }
}
}
