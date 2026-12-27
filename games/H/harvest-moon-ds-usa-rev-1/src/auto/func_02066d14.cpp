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
void func_020052d4(s8 *);
void func_020089f0(s8 *);
void func_020176c4(s8 *);
void func_02025070(s8 *);
void func_020ca164(s8 *);
void func_020ca170(s32);
void func_02151d64(s8 *, s32, s32, void (*)());
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
void func_02018360();
s8 *func_02066d14(s8 *self) {
    *(s8 **) (self + 0x3B7C) = data_0217f2d8;
    if (((VC *) (self + 0x3B7C))->v9() == 0) {
        func_020ca170(*(s32 *) (self + 0x3B84));
        *(s32 *) (self + 0x3B80) = 0;
    }
    func_020089f0(self + 0x3B70);
    func_020052d4(self + 0x3B64);
    func_020089f0(self + 0x35B0);
    func_020052d4(self + 0x35A4);
    func_02151d64(self + 0x320C, 0x1C, 0x1C, func_02018360);
    func_02151d64(self + 0x2EFC, 0x1C, 0x1C, func_02018360);
    func_02151d64(self + 0x2BEC, 0x1C, 0x1C, func_02018360);
    func_02151d64(self + 0x28DC, 0x1C, 0x1C, func_02018360);
    func_02151d64(self + 0x25CC, 0x1C, 0x1C, func_02018360);
    *(s8 **) (self + 0x2510) = data_0217f3e8;
    func_02025070(self + 0x2510);
    func_020176c4(self);
    func_020ca164(self);
    return self;
}
}
