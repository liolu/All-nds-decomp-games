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
void func_0201ed10(void *);
void func_02053f88(void *);
void func_02054888(void *);
void func_02055604(void *);
void func_020b1dec(void *);
void func_020b1df8(s32);
void func_0213b86c(void *, s32, s32, void *);
extern s8 data_021698fc[];
extern s8 data_02169a58[];
extern s8 func_02004a60[];
extern s8 func_02004a68[];

s8 *func_020495a8(s8 *arg0) {
    func_0213b86c(arg0 + 0x31D8, 0xA, 0x30, func_02004a60);
    *(void **) (arg0 + 0x31CC) = data_02169a58;
    func_0201ed10(arg0 + 0x31CC);
    func_0213b86c(arg0 + 0x2F8C, 0xC, 0x30, func_02004a60);
    func_0213b86c(arg0 + 0x2EFC, 0xC, 0xC, func_02004a68);
    func_0213b86c(arg0 + 0x2E3C, 4, 0x30, func_02004a60);
    func_0213b86c(arg0 + 0x2E0C, 4, 0xC, func_02004a68);
    func_0213b86c(arg0 + 0x2DAC, 2, 0x30, func_02004a60);
    *(void **) (arg0 + 0x2DA0) = data_02169a58;
    func_0201ed10(arg0 + 0x2DA0);
    *(void **) (arg0 + 0x2D64) = data_02169a58;
    func_0201ed10(arg0 + 0x2D64);
    *(void **) (arg0 + 0x2D28) = data_02169a58;
    func_0201ed10(arg0 + 0x2D28);
    *(void **) (arg0 + 0x2CEC) = data_02169a58;
    func_0201ed10(arg0 + 0x2CEC);
    func_02053f88(arg0 + 0x2B78);
    func_02054888(arg0 + 0x29C4);
    *(void **) (arg0 + 0x2994) = data_021698fc;
    if (((VC *) (arg0 + 0x2994))->v9() == 0) {
        func_020b1df8(*(s32 *) (arg0 + 0x299C));
        *(s32 *) (arg0 + 0x2998) = 0;
    }
    func_02008e0c(arg0 + 0x2988);
    func_0200584c(arg0 + 0x297C);
    func_02008e0c(arg0 + 0x23C8);
    func_0200584c(arg0 + 0x23BC);
    func_02055604(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
