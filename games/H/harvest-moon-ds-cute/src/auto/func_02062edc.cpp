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

void func_02005848(void *);
void func_0200584c(void *);
void func_02008e0c(void *);
void func_02011cec(void *);
void func_0201b9cc(void *);
void func_0201ed10(void *);
void func_020b1df8(s32);
void func_0213b86c(void *, s32, s32, void *);
extern s8 data_021698fc[];
extern s8 data_02169a38[];
extern s8 data_02169a58[];
extern s8 func_02012550[];

s8 *func_02062edc(s8 *arg0) {
    *(void **) (arg0 + 0x8324) = data_02169a58;
    func_0201ed10(arg0 + 0x8324);
    *(void **) (arg0 + 0x82F4) = data_021698fc;
    if (((VC *) (arg0 + 0x82F4))->v9() == 0) {
        func_020b1df8(*(s32 *) (arg0 + 0x82FC));
        *(s32 *) (arg0 + 0x82F8) = 0;
    }
    func_02008e0c(arg0 + 0x82E8);
    func_0200584c(arg0 + 0x82DC);
    func_02008e0c(arg0 + 0x7D28);
    func_0200584c(arg0 + 0x7D1C);
    *(void **) (arg0 + 0x7CBC) = data_02169a58;
    func_0201ed10(arg0 + 0x7CBC);
    func_02005848(arg0 + 0x7658);
    func_0200584c(arg0 + 0x764C);
    func_0213b86c(arg0 + 0x4358, 0x15, 0x1C, func_02012550);
    *(void **) (arg0 + 0x2510) = data_02169a38;
    func_0201b9cc(arg0 + 0x2510);
    func_02005848(arg0 + 0x2528);
    func_0200584c(arg0 + 0x251C);
    func_02011cec(arg0);
    return arg0;
}
}
