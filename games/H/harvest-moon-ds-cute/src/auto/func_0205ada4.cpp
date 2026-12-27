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
void func_02005848(s8 *);
void func_0200584c(s8 *);
void func_02008e0c(s8 *);
void func_02011cec(s8 *);
void func_0201ed10(s8 *);
void func_020b1dec(s8 *);
void func_020b1df8(s32);
void func_0213b86c(s8 *, s32, s32, void (*)());
extern s8 data_021698fc[];
extern s8 data_02169a58[];
void func_02004a60();
s8 *func_0205ada4(s8 *self) {
    *(s8 **) (self + 0x3A20) = data_021698fc;
    if (((VC *) (self + 0x3A20))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x3A28));
        *(s32 *) (self + 0x3A24) = 0;
    }
    func_02008e0c(self + 0x3A14);
    func_0200584c(self + 0x3A08);
    func_02008e0c(self + 0x3454);
    func_0200584c(self + 0x3448);
    func_0213b86c(self + 0x3230, 0xA, 0x30, func_02004a60);
    *(s8 **) (self + 0x31F4) = data_02169a58;
    func_0201ed10(self + 0x31F4);
    *(s8 **) (self + 0x3148) = data_02169a58;
    func_0201ed10(self + 0x3148);
    func_02005848(self + 0x2B30);
    func_0200584c(self + 0x2B24);
    func_02005848(self + 0x2520);
    func_0200584c(self + 0x2514);
    func_02011cec(self);
    func_020b1dec(self);
    return self;
}
}
