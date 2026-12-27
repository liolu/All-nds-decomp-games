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
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
void func_02025a08(void *, s32, s32, s32, s32, s32);
void func_02025c70(void *, s32, s32);
extern void *data_02176d10;
void func_02031158(s8 *arg0) {
    void *x;
    s32 h;
    x = &data_02176d10;
    h = ((((VT *) &x)->v2() / 36000) % 30) * 3 + 0x11;
    if (h < 0x14) {
        h = 0x14;
    }
    func_02025a08(arg0 + 0x3220, 4, 4, 0x1C, 0x14, h);
    func_02025c70(arg0 + 0x3220, ((VC0 *) (arg0 + 0x1DB0))->v7(0), *(s32 *) (arg0 + 0x23C0));
}
}
