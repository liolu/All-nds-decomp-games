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

void func_0200538c(void *);                      /* extern */
void func_02008bc8(void *);                      /* extern */
void func_02025d3c(void *);                      /* extern */
void func_0205a5f4(void *);                      /* extern */
void func_0205af8c(void *);                      /* extern */
void func_0205bd08(void *);                      /* extern */
void func_020bf288(void *);                      /* extern */
void func_020bf294(s32);                         /* extern */
void func_021474c4(void *, s32, s32, void *); /* extern */
extern s8 data_02174838[];
extern s8 data_021749b8[];
extern s8 func_020045f8[];
extern s8 func_02004600[];

s8 *func_02054ec4(s8 *arg0) {
    func_021474c4(arg0 + 0x328C, 5, 0x30, func_020045f8);
    *(void **) (arg0 + 0x3280) = data_021749b8;
    func_02025d3c(arg0 + 0x3280);
    func_021474c4(arg0 + 0x3190, 5, 0x30, func_020045f8);
    *(void **) (arg0 + 0x3184) = data_021749b8;
    func_02025d3c(arg0 + 0x3184);
    func_021474c4(arg0 + 0x3124, 2, 0x30, func_020045f8);
    *(void **) (arg0 + 0x3118) = data_021749b8;
    func_02025d3c(arg0 + 0x3118);
    func_021474c4(arg0 + 0x30B8, 2, 0x30, func_020045f8);
    *(void **) (arg0 + 0x30AC) = data_021749b8;
    func_02025d3c(arg0 + 0x30AC);
    *(void **) (arg0 + 0x3070) = data_021749b8;
    func_02025d3c(arg0 + 0x3070);
    func_021474c4(arg0 + 0x2DD0, 0xE, 0x30, func_020045f8);
    func_021474c4(arg0 + 0x2D28, 0xE, 0xC, func_02004600);
    *(void **) (arg0 + 0x2CEC) = data_021749b8;
    func_02025d3c(arg0 + 0x2CEC);
    func_0205a5f4(arg0 + 0x2B78);
    func_0205af8c(arg0 + 0x29C4);
    *(void **) (arg0 + 0x2994) = data_02174838;
    if (((VC *) (arg0 + 0x2994))->v9() == 0) {
        func_020bf294(*(s32 *) (arg0 + 0x299C));
        *(s32 *) (arg0 + 0x2998) = 0;
    }
    func_02008bc8(arg0 + 0x2988);
    func_0200538c(arg0 + 0x297C);
    func_02008bc8(arg0 + 0x23C8);
    func_0200538c(arg0 + 0x23BC);
    func_0205bd08(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
