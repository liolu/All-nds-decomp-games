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

void func_020052d0(void *);
void func_020052d4(void *);
void func_020089f0(void *);
void func_02017480(void *);
void func_02021d04(void *);
void func_02025070(void *);
void func_020ca170(s32);
void func_02151d64(void *, s32, s32, void *);
extern s8 data_0217f2d8[];
extern s8 data_0217f3c8[];
extern s8 data_0217f3e8[];
extern s8 func_02018360[];

s8 *func_0207ae7c(s8 *arg0) {
    *(void **) (arg0 + 0x8324) = data_0217f3e8;
    func_02025070(arg0 + 0x8324);
    *(void **) (arg0 + 0x82F4) = data_0217f2d8;
    if (((VC *) (arg0 + 0x82F4))->v9() == 0) {
        func_020ca170(*(s32 *) (arg0 + 0x82FC));
        *(s32 *) (arg0 + 0x82F8) = 0;
    }
    func_020089f0(arg0 + 0x82E8);
    func_020052d4(arg0 + 0x82DC);
    func_020089f0(arg0 + 0x7D28);
    func_020052d4(arg0 + 0x7D1C);
    *(void **) (arg0 + 0x7CBC) = data_0217f3e8;
    func_02025070(arg0 + 0x7CBC);
    func_020052d0(arg0 + 0x7658);
    func_020052d4(arg0 + 0x764C);
    func_02151d64(arg0 + 0x4358, 0x15, 0x1C, func_02018360);
    *(void **) (arg0 + 0x2510) = data_0217f3c8;
    func_02021d04(arg0 + 0x2510);
    func_020052d0(arg0 + 0x2528);
    func_020052d4(arg0 + 0x251C);
    func_02017480(arg0);
    return arg0;
}
}
