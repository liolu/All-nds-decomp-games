#include "m2c.h"
class VC {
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
void func_02005388(s8 *);
void func_0200538c(s8 *);
void func_02008bc8(s8 *);
void func_02018074(s8 *);
void func_02025d3c(s8 *);
void func_020bf288(s8 *);
void func_020bf294(s32);
void func_021474c4(s8 *, s32, s32, void (*)());
extern s8 data_02174838[];
extern s8 data_021749b8[];
void func_020045f8();
s8 *func_02066810(s8 *self) {
    *(s8 **) (self + 0x3A20) = data_02174838;
    if (((VC *) (self + 0x3A20))->v9() == 0) {
        func_020bf294(*(s32 *) (self + 0x3A28));
        *(s32 *) (self + 0x3A24) = 0;
    }
    func_02008bc8(self + 0x3A14);
    func_0200538c(self + 0x3A08);
    func_02008bc8(self + 0x3454);
    func_0200538c(self + 0x3448);
    func_021474c4(self + 0x3230, 0xA, 0x30, func_020045f8);
    *(s8 **) (self + 0x31F4) = data_021749b8;
    func_02025d3c(self + 0x31F4);
    *(s8 **) (self + 0x3148) = data_021749b8;
    func_02025d3c(self + 0x3148);
    func_02005388(self + 0x2B30);
    func_0200538c(self + 0x2B24);
    func_02005388(self + 0x2520);
    func_0200538c(self + 0x2514);
    func_02018074(self);
    func_020bf288(self);
    return self;
}
}
