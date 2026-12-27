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
void func_0200538c(s8 *);
void func_02008bc8(s8 *);
void func_020182b8(s8 *);
void func_02025d3c(s8 *);
void func_020bf288(s8 *);
void func_020bf294(s32);
void func_021474c4(s8 *, s32, s32, void (*)());
extern s8 data_02174838[];
extern s8 data_021749b8[];
void func_02018f54();
s8 *func_0205c534(s8 *self) {
    *(s8 **) (self + 0x3B7C) = data_02174838;
    if (((VC *) (self + 0x3B7C))->v9() == 0) {
        func_020bf294(*(s32 *) (self + 0x3B84));
        *(s32 *) (self + 0x3B80) = 0;
    }
    func_02008bc8(self + 0x3B70);
    func_0200538c(self + 0x3B64);
    func_02008bc8(self + 0x35B0);
    func_0200538c(self + 0x35A4);
    func_021474c4(self + 0x320C, 0x1C, 0x1C, func_02018f54);
    func_021474c4(self + 0x2EFC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(self + 0x2BEC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(self + 0x28DC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(self + 0x25CC, 0x1C, 0x1C, func_02018f54);
    *(s8 **) (self + 0x2510) = data_021749b8;
    func_02025d3c(self + 0x2510);
    func_020182b8(self);
    func_020bf288(self);
    return self;
}
}
