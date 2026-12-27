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

void func_0200538c(void *);
void func_02008bc8(void *);
void func_020182b8(void *);
void func_02025d3c(void *);
void func_020bf294(s32);
void func_021474c4(void *, s32, s32, void *);
extern s8 data_02174838[];
extern s8 data_021749b8[];
extern s8 func_02018f54[];

s8 *func_0205c410(s8 *arg0) {
    *(void **) (arg0 + 0x3B7C) = data_02174838;
    if (((VC *) (arg0 + 0x3B7C))->v9() == 0) {
        func_020bf294(*(s32 *) (arg0 + 0x3B84));
        *(s32 *) (arg0 + 0x3B80) = 0;
    }
    func_02008bc8(arg0 + 0x3B70);
    func_0200538c(arg0 + 0x3B64);
    func_02008bc8(arg0 + 0x35B0);
    func_0200538c(arg0 + 0x35A4);
    func_021474c4(arg0 + 0x320C, 0x1C, 0x1C, func_02018f54);
    func_021474c4(arg0 + 0x2EFC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(arg0 + 0x2BEC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(arg0 + 0x28DC, 0x1C, 0x1C, func_02018f54);
    func_021474c4(arg0 + 0x25CC, 0x1C, 0x1C, func_02018f54);
    *(void **) (arg0 + 0x2510) = data_021749b8;
    func_02025d3c(arg0 + 0x2510);
    func_020182b8(arg0);
    return arg0;
}
}
