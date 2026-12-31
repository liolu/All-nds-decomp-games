/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};

extern "C" {
void func_ov000_021c2d80(Obj *arg0);
s32 func_01ffebd8(s32 a);
void func_ov000_021c8ffc(Obj *arg0) {
    for (;;) {
        arg0->vf25();
        func_ov000_021c2d80(arg0);
        func_01ffebd8(*(s32 *) ((u8 *) arg0 + 0x378));
    }
}
}
