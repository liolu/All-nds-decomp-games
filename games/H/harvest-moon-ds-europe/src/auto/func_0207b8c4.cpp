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
void func_02017a34(void);
void func_020bf294(s32);
void func_0214efb4(void *, s32, s32, void *);
void func_02005388(void *);
void func_0200538c(void *);
void func_02008bc8(void *);
void func_02018808(void *);
void func_020bf288(void *);
extern s32 data_02174838;
s8 *func_0207b8c4(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x35ac) = &data_02174838;
    if (((VC0 *) (arg0 + 0x35ac))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x35b4));
        M2C_FIELD(arg0, s32 *, 0x35b0) = 0;
    }
    func_02008bc8(arg0 + 0x35a0);
    func_0200538c(arg0 + 0x3594);
    func_02008bc8(arg0 + 0x2fe0);
    func_0200538c(arg0 + 0x2fd4);
    M2C_FIELD(arg0, s32 **, 0x2fc8) = &data_02174838;
    if (((VC0 *) (arg0 + 0x2fc8))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2fd0));
        M2C_FIELD(arg0, s32 *, 0x2fcc) = 0;
    }
    func_02005388(arg0 + 0x23c4);
    func_0200538c(arg0 + 0x23b8);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
