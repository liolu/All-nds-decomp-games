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
};

extern "C" {
s32 func_0205a838(void *a, Obj *b, s32 c);
void func_ov001_021c4d48(void *arg0, s32 arg1) {
    Obj *obj = ((Obj **) ((u8 *) arg0 + 0x7E8))[arg1];
    if (func_0205a838(arg0, obj, 1) != 0) {
        obj->vf17();
    }
    ((Obj **) ((u8 *) arg0 + 0x7E8))[arg1] = 0;
}
}
