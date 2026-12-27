#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
extern "C" {
void func_0202aa5c(void *, s32, s32, s32, s32, s32);
void func_0202a3a8(void *, s32, s32);
s32 func_02033548(s32, void *, void *);
void func_02033b00(s8 *arg0) {
    s32 h = func_02033548(*(s32 *) (arg0 + 0xBAA4), arg0 + 0xBAA8, arg0 + 0xBB18) * 5 + 1;
    if (h < 0x14) {
        h = 0x14;
    }
    func_0202aa5c(arg0 + 0x3220, 4, 4, 0x1C, 0x14, h);
    func_0202a3a8(arg0 + 0x3220, ((VC0 *) (arg0 + 0x1DB0))->v7(0), *(s32 *) (arg0 + 0x23C0));
}
}
