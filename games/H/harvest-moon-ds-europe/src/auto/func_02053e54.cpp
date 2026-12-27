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
void func_02025d3c(void *);
void func_02026db8(void *);
void func_020bf288(void *);
void func_020bf294(s32);
void func_021474c4(void *, s32, s32, void *);
extern s32 data_02174838;
extern s32 data_021749b8;
void func_020045fc(void);
s8 *func_02053e54(s8 *self) {
    s8 *p                      = self + 0x3E8;
    *(void **) (self + 0x27E8) = &data_02174838;
    if (((VC0 *) (p + 0x2400))->v9() == 0) {
        func_020bf294(*(s32 *) (self + 0x27F0));
        *(s32 *) (self + 0x27EC) = 0;
    }
    func_021474c4(self + 0x2594, 9, 0x40, (void *) func_020045fc);
    *(void **) (self + 0x2588) = &data_021749b8;
    func_02025d3c(self + 0x2588);
    func_02026db8(self);
    func_020bf288(self);
    return self;
}
}
