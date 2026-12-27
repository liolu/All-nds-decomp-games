#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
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
    virtual s32 v40();
};
extern "C" {
void func_020a5fc8(void *, s32);
void func_020a5f98(void *);
void func_020f7774(s8 *, s32);
s32 func_020dc464(s8 *arg0) {
    s32 buf[3];
    func_020a5fc8(buf, *(s32 *) (arg0 + 4));
    if (((VB *) (buf + 1))->v4() == 2) {
        func_020a5f98(buf);
        return 0;
    }
    if (((VB *) (buf + 1))->v40() != 0) {
        func_020a5f98(buf);
        return 0;
    }
    func_020f7774(arg0, 0);
    arg0[0x74] = 0;
    arg0[0x75] = 0x78;
    func_020a5f98(buf);
    return 1;
}
}
