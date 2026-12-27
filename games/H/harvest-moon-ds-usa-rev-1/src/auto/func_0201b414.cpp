#include "m2c.h"
class M {
public:
    virtual void v0();
};
extern u32 data_021825a4, data_0217f3e8, data_0217f3c8;
extern "C" void func_02018360(void);
extern "C" void func_020052d0(void *);
extern "C" void func_020052d4(void *);
extern "C" void func_02017c14(void *);
extern "C" void func_020ca164(void *);
extern "C" void func_02021d04(void *);
extern "C" void func_02025070(void *);
extern "C" void func_02151d64(void *, s32, s32, void (*)(void));
extern "C" {
s8 *func_0201b414(s8 *self) {
    *(void **) self = &data_021825a4;
    ((M *) (self + 0x48F4))->v0();
    func_020052d0((self + 0xBB38));
    func_020052d4((self + 0xBB2C));
    func_020052d0((self + 0xB528));
    func_020052d4((self + 0xB51C));
    func_020052d0((self + 0xAF18));
    func_020052d4((self + 0xAF0C));
    func_020052d0((self + 0xA908));
    func_020052d4((self + 0xA8FC));
    func_02151d64((self + 0x4378), 0x27, 0x1C, func_02018360);
    *(void **) (self + 0x436C) = &data_0217f3e8;
    func_02025070((self + 0x436C));
    *(void **) (self + 0x23B4) = &data_0217f3c8;
    func_02021d04((self + 0x23B4));
    func_020052d0((self + 0x23CC));
    func_020052d4((self + 0x23C0));
    func_02017c14(self);
    func_020ca164(self);
    return self;
}
}
