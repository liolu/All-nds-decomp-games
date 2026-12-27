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
void func_020052d4(...);
void func_020089f0(...);
void func_02025070(...);
void func_02064e60(...);
void func_020657f8(...);
void func_02066574(...);
void func_020ca170(...);
void func_02151d64(...);
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
void func_02004534();
void func_0200453c();
s8 *func_0205a3a4(s8 *self) {
    func_02151d64(self + 0x31D8, 0xA, 0x30, func_02004534);
    *(s8 **) (self + 0x31CC) = data_0217f3e8;
    func_02025070(self + 0x31CC);
    func_02151d64(self + 0x2F8C, 0xC, 0x30, func_02004534);
    func_02151d64(self + 0x2EFC, 0xC, 0xC, func_0200453c);
    func_02151d64(self + 0x2E3C, 4, 0x30, func_02004534);
    func_02151d64(self + 0x2E0C, 4, 0xC, func_0200453c);
    func_02151d64(self + 0x2DAC, 2, 0x30, func_02004534);
    *(s8 **) (self + 0x2DA0) = data_0217f3e8;
    func_02025070(self + 0x2DA0);
    *(s8 **) (self + 0x2D64) = data_0217f3e8;
    func_02025070(self + 0x2D64);
    *(s8 **) (self + 0x2D28) = data_0217f3e8;
    func_02025070(self + 0x2D28);
    *(s8 **) (self + 0x2CEC) = data_0217f3e8;
    func_02025070(self + 0x2CEC);
    func_02064e60(self + 0x2B78);
    func_020657f8(self + 0x29C4);
    *(s8 **) (self + 0x2994) = data_0217f2d8;
    if (((VC *) (self + 0x2994))->v9() == 0) {
        func_020ca170(*(s32 *) (self + 0x299C));
        *(s32 *) (self + 0x2998) = 0;
    }
    func_020089f0(self + 0x2988);
    func_020052d4(self + 0x297C);
    func_020089f0(self + 0x23C8);
    func_020052d4(self + 0x23BC);
    func_02066574(self);
    return self;
}
}
