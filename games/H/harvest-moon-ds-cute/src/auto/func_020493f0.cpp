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
void func_0200584c(...);
void func_02008e0c(...);
void func_0201ed10(...);
void func_02053f88(...);
void func_02054888(...);
void func_02055604(...);
void func_020b1df8(...);
void func_0213b86c(...);
extern s8 data_021698fc[];
extern s8 data_02169a58[];
void func_02004a60();
void func_02004a68();
s8 *func_020493f0(s8 *self) {
    func_0213b86c(self + 0x31D8, 0xA, 0x30, func_02004a60);
    *(s8 **) (self + 0x31CC) = data_02169a58;
    func_0201ed10(self + 0x31CC);
    func_0213b86c(self + 0x2F8C, 0xC, 0x30, func_02004a60);
    func_0213b86c(self + 0x2EFC, 0xC, 0xC, func_02004a68);
    func_0213b86c(self + 0x2E3C, 4, 0x30, func_02004a60);
    func_0213b86c(self + 0x2E0C, 4, 0xC, func_02004a68);
    func_0213b86c(self + 0x2DAC, 2, 0x30, func_02004a60);
    *(s8 **) (self + 0x2DA0) = data_02169a58;
    func_0201ed10(self + 0x2DA0);
    *(s8 **) (self + 0x2D64) = data_02169a58;
    func_0201ed10(self + 0x2D64);
    *(s8 **) (self + 0x2D28) = data_02169a58;
    func_0201ed10(self + 0x2D28);
    *(s8 **) (self + 0x2CEC) = data_02169a58;
    func_0201ed10(self + 0x2CEC);
    func_02053f88(self + 0x2B78);
    func_02054888(self + 0x29C4);
    *(s8 **) (self + 0x2994) = data_021698fc;
    if (((VC *) (self + 0x2994))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x299C));
        *(s32 *) (self + 0x2998) = 0;
    }
    func_02008e0c(self + 0x2988);
    func_0200584c(self + 0x297C);
    func_02008e0c(self + 0x23C8);
    func_0200584c(self + 0x23BC);
    func_02055604(self);
    return self;
}
}
