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
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
void func_02025070(void *);
void func_020260ec(void *);
void func_020ca164(void *);
void func_020ca170(s32);
void func_02151d64(void *, s32, s32, void *);
extern s32 data_0217f2d8;
extern s32 data_0217f3e8;
void func_02004538(void);
s8 *func_02052e00(s8 *self) {
    s8 *p                      = self + 0x3E8;
    *(void **) (self + 0x27E8) = &data_0217f2d8;
    if (((VC0 *) (p + 0x2400))->v9() == 0) {
        func_020ca170(*(s32 *) (self + 0x27F0));
        *(s32 *) (self + 0x27EC) = 0;
    }
    func_02151d64(self + 0x2594, 9, 0x40, (void *) func_02004538);
    *(void **) (self + 0x2588) = &data_0217f3e8;
    func_02025070(self + 0x2588);
    func_020260ec(self);
    func_020ca164(self);
    return self;
}
}
