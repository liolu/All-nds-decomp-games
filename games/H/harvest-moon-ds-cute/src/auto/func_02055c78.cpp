#include "m2c.h"
class VC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};
extern "C" {

void func_0200584c(void *);
void func_02008e0c(void *);
void func_02011f30(void *);
void func_0201ed10(void *);
void func_020b1df8(s32);
void func_0213b86c(void *, s32, s32, void *);
extern s8 data_021698fc[];
extern s8 data_02169a58[];
extern s8 func_02012550[];

s8 *func_02055c78(s8 *arg0) {
    *(void **) (arg0 + 0x3B7C) = data_021698fc;
    if (((VC *) (arg0 + 0x3B7C))->v9() == 0) {
        func_020b1df8(*(s32 *) (arg0 + 0x3B84));
        *(s32 *) (arg0 + 0x3B80) = 0;
    }
    func_02008e0c(arg0 + 0x3B70);
    func_0200584c(arg0 + 0x3B64);
    func_02008e0c(arg0 + 0x35B0);
    func_0200584c(arg0 + 0x35A4);
    func_0213b86c(arg0 + 0x320C, 0x1C, 0x1C, func_02012550);
    func_0213b86c(arg0 + 0x2EFC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(arg0 + 0x2BEC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(arg0 + 0x28DC, 0x1C, 0x1C, func_02012550);
    func_0213b86c(arg0 + 0x25CC, 0x1C, 0x1C, func_02012550);
    *(void **) (arg0 + 0x2510) = data_02169a58;
    func_0201ed10(arg0 + 0x2510);
    func_02011f30(arg0);
    return arg0;
}
}
