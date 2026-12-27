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

void func_02005388(void *);
void func_0200538c(void *);
void func_02008bc8(void *);
void func_02018074(void *);
void func_02022974(void *);
void func_02025d3c(void *);
void func_020bf294(s32);
void func_021474c4(void *, s32, s32, void *);
extern s8 data_02174838[];
extern s8 data_02174998[];
extern s8 data_021749b8[];
extern s8 func_02018f54[];

s8 *func_02070880(s8 *arg0) {
    *(void **) (arg0 + 0x8324) = data_021749b8;
    func_02025d3c(arg0 + 0x8324);
    *(void **) (arg0 + 0x82F4) = data_02174838;
    if (((VC *) (arg0 + 0x82F4))->v9() == 0) {
        func_020bf294(*(s32 *) (arg0 + 0x82FC));
        *(s32 *) (arg0 + 0x82F8) = 0;
    }
    func_02008bc8(arg0 + 0x82E8);
    func_0200538c(arg0 + 0x82DC);
    func_02008bc8(arg0 + 0x7D28);
    func_0200538c(arg0 + 0x7D1C);
    *(void **) (arg0 + 0x7CBC) = data_021749b8;
    func_02025d3c(arg0 + 0x7CBC);
    func_02005388(arg0 + 0x7658);
    func_0200538c(arg0 + 0x764C);
    func_021474c4(arg0 + 0x4358, 0x15, 0x1C, func_02018f54);
    *(void **) (arg0 + 0x2510) = data_02174998;
    func_02022974(arg0 + 0x2510);
    func_02005388(arg0 + 0x2528);
    func_0200538c(arg0 + 0x251C);
    func_02018074(arg0);
    return arg0;
}
}
