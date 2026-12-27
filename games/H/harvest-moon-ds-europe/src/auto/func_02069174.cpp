#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
void func_020180e8(...);
void func_02069174(s8 *arg0) {
    s32 i;
    s8 *p;
    func_020180e8(arg0);
    ((VC0 *) (arg0 + 0x3200))->v2();
    p = arg0 + 0x3230;
    for (i = 0; i < 10; i++) {
        ((VC0 *) p)->v2();
        p += 0x30;
    }
    ((VC0 *) (arg0 + 0x3410))->v2();
}
}
