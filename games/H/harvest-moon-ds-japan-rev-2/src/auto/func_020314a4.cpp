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
void func_02030f00(void *, void *, s32 *);
void func_020314a4(s8 *arg0) {
    s32 n;
    s32 h;
    func_02030f00(arg0 + 0xBAA4, arg0 + 0xBC14, &n);
    h = (*(s32 *) (arg0 + 0xBC14) + n) * 4 + 2;
    if (h < 0x14) {
        h = 0x14;
    }
    func_0202aa5c(arg0 + 0x3220, 4, 4, 0x1C, 0x14, h);
    func_0202a3a8(arg0 + 0x3220, ((VC0 *) (arg0 + 0x1DB0))->v7(0), *(s32 *) (arg0 + 0x23C0));
}
}
