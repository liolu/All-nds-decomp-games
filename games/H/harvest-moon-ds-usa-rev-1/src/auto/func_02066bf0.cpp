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

void func_020052d4(void *);
void func_020089f0(void *);
void func_020176c4(void *);
void func_02025070(void *);
void func_020ca170(s32);
void func_02151d64(void *, s32, s32, void *);
extern s8 data_0217f2d8[];
extern s8 data_0217f3e8[];
extern s8 func_02018360[];

s8 *func_02066bf0(s8 *arg0) {
    *(void **) (arg0 + 0x3B7C) = data_0217f2d8;
    if (((VC *) (arg0 + 0x3B7C))->v9() == 0) {
        func_020ca170(*(s32 *) (arg0 + 0x3B84));
        *(s32 *) (arg0 + 0x3B80) = 0;
    }
    func_020089f0(arg0 + 0x3B70);
    func_020052d4(arg0 + 0x3B64);
    func_020089f0(arg0 + 0x35B0);
    func_020052d4(arg0 + 0x35A4);
    func_02151d64(arg0 + 0x320C, 0x1C, 0x1C, func_02018360);
    func_02151d64(arg0 + 0x2EFC, 0x1C, 0x1C, func_02018360);
    func_02151d64(arg0 + 0x2BEC, 0x1C, 0x1C, func_02018360);
    func_02151d64(arg0 + 0x28DC, 0x1C, 0x1C, func_02018360);
    func_02151d64(arg0 + 0x25CC, 0x1C, 0x1C, func_02018360);
    *(void **) (arg0 + 0x2510) = data_0217f3e8;
    func_02025070(arg0 + 0x2510);
    func_020176c4(arg0);
    return arg0;
}
}
