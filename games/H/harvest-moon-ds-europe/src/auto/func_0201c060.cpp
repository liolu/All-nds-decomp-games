#include "m2c.h"
class M {
public:
    virtual void v0();
};
extern u32 data_02177ecc, data_021749b8, data_02174998;
extern "C" void func_02018f54(void);
extern "C" void func_02005388(void *);
extern "C" void func_0200538c(void *);
extern "C" void func_02018808(void *);
extern "C" void func_020bf288(void *);
extern "C" void func_02022974(void *);
extern "C" void func_02025d3c(void *);
extern "C" void func_021474c4(void *, s32, s32, void (*)(void));
extern "C" {
s8 *func_0201c060(s8 *self) {
    *(void **) self = &data_02177ecc;
    ((M *) (self + 0x48F4))->v0();
    func_02005388((self + 0xBB38));
    func_0200538c((self + 0xBB2C));
    func_02005388((self + 0xB528));
    func_0200538c((self + 0xB51C));
    func_02005388((self + 0xAF18));
    func_0200538c((self + 0xAF0C));
    func_02005388((self + 0xA908));
    func_0200538c((self + 0xA8FC));
    func_021474c4((self + 0x4378), 0x27, 0x1C, func_02018f54);
    *(void **) (self + 0x436C) = &data_021749b8;
    func_02025d3c((self + 0x436C));
    *(void **) (self + 0x23B4) = &data_02174998;
    func_02022974((self + 0x23B4));
    func_02005388((self + 0x23CC));
    func_0200538c((self + 0x23C0));
    func_02018808(self);
    func_020bf288(self);
    return self;
}
}
