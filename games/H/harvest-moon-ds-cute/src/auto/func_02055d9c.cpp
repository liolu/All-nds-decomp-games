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
void func_0200584c(s8 *);
void func_02008e0c(s8 *);
void func_02011f30(s8 *);
void func_0201ed10(s8 *);
void func_020b1dec(s8 *);
void func_020b1df8(s32);
void func_0213b86c(s8 *, s32, s32, void (*)());
extern s8 data_021698fc[];
extern s8 data_02169a58[];
void func_02012550();
s8 *func_02055d9c(s8 *self) {
    *(s8 **) (self + 0x3B7C) = data_021698fc;
    if (((VC *) (self + 0x3B7C))->v9() == 0) {
        func_020b1df8(*(s32 *) (self + 0x3B84));
        *(s32 *) (self + 0x3B80) = 0;
    }
    func_02008e0c(self + 0x3B70);
    func_0200584c(self + 0x3B64);
    func_02008e0c(self + 0x35B0);
    func_0200584c(self + 0x35A4);
    func_0213b86c(self + 0x320C, 0x1C, 0x1C, func_02012550);
    func_0213b86c(self + 0x2EFC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(self + 0x2BEC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(self + 0x28DC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(self + 0x25CC, 0x1C, 0x1C, func_02012550);
    *(s8 **) (self + 0x2510) = data_02169a58;
    func_0201ed10(self + 0x2510);
    func_02011f30(self);
    func_020b1dec(self);
    return self;
}
}
