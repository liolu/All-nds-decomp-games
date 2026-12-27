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
void func_020ca170(s32);
void func_0214efb4(void *, s32, s32, void *);
void func_020052d0(void *);
void func_020052d4(void *);
void func_020089f0(void *);
void func_02017c14(void *);
void func_020ca164(void *);
extern s32 data_0217f2d8;
s8 *func_02085eb4(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x35ac) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x35ac))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x35b4));
        M2C_FIELD(arg0, s32 *, 0x35b0) = 0;
    }
    func_020089f0(arg0 + 0x35a0);
    func_020052d4(arg0 + 0x3594);
    func_020089f0(arg0 + 0x2fe0);
    func_020052d4(arg0 + 0x2fd4);
    M2C_FIELD(arg0, s32 **, 0x2fc8) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x2fc8))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2fd0));
        M2C_FIELD(arg0, s32 *, 0x2fcc) = 0;
    }
    func_020052d0(arg0 + 0x23c4);
    func_020052d4(arg0 + 0x23b8);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
