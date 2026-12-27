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
void func_0201ed10(void *);
void func_0201fb1c(void *);
void func_020b1dec(void *);
void func_020b1df8(s32);
void func_0213b86c(void *, s32, s32, void *);
extern s32 data_021698fc;
extern s32 data_02169a58;
void func_02004a64(void);
s8 *func_02041dd4(s8 *self) {
    s8 *p                      = self + 0x3E8;
    *(void **) (self + 0x27E8) = &data_021698fc;
    if (((VC0 *) (p + 0x2400))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x27F0));
        *(s32 *) (self + 0x27EC) = 0;
    }
    func_0213b86c(self + 0x2594, 9, 0x40, (void *) func_02004a64);
    *(void **) (self + 0x2588) = &data_02169a58;
    func_0201ed10(self + 0x2588);
    func_0201fb1c(self);
    func_020b1dec(self);
    return self;
}
}
