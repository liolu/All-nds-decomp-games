#include "m2c.h"
class VC0 {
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
void func_02018f54(void);
void func_020bf294(s32);
void func_021474c4(void *, s32, s32, void *);
void func_0200538c(void *);
void func_02008bc8(void *);
void func_020182b8(void *);
void func_02025d3c(void *);
void func_020bf288(void *);
extern s32 data_02174838;
extern s32 data_021749b8;
s8 *func_0207822c(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2ed4) = &data_02174838;
    if (((VC0 *) (arg0 + 0x2ed4))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2edc));
        M2C_FIELD(arg0, s32 *, 0x2ed8) = 0;
    }
    func_02008bc8(arg0 + 0x2ec8);
    func_0200538c(arg0 + 0x2ebc);
    func_02008bc8(arg0 + 0x2908);
    func_0200538c(arg0 + 0x28fc);
    func_021474c4(arg0 + 0x2624, 0x1a, 0x1c, (void *) func_02018f54);
    M2C_FIELD(arg0, s32 **, 0x2514) = &data_021749b8;
    func_02025d3c(arg0 + 0x2514);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
