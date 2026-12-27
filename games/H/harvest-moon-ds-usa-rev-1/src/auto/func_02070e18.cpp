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
void func_020052d0(s8 *);
void func_020052d4(s8 *);
void func_020089f0(s8 *);
void func_02017480(s8 *);
void func_02025070(s8 *);
void func_020ca164(s8 *);
void func_020ca170(s32);
void func_02151d64(s8 *, s32, s32, void (*)());
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
void func_02004534();
s8 *func_02070e18(s8 *self) {
    *(s8 **) (self + 0x3A20) = data_0217f2d8;
    if (((VC *) (self + 0x3A20))->v9() == 0) {
        func_020ca170(*(s32 *) (self + 0x3A28));
        *(s32 *) (self + 0x3A24) = 0;
    }
    func_020089f0(self + 0x3A14);
    func_020052d4(self + 0x3A08);
    func_020089f0(self + 0x3454);
    func_020052d4(self + 0x3448);
    func_02151d64(self + 0x3230, 0xA, 0x30, func_02004534);
    *(s8 **) (self + 0x31F4) = data_0217f3e8;
    func_02025070(self + 0x31F4);
    *(s8 **) (self + 0x3148) = data_0217f3e8;
    func_02025070(self + 0x3148);
    func_020052d0(self + 0x2B30);
    func_020052d4(self + 0x2B24);
    func_020052d0(self + 0x2520);
    func_020052d4(self + 0x2514);
    func_02017480(self);
    func_020ca164(self);
    return self;
}
}
