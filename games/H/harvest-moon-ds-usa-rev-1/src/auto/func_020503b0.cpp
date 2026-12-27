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

void func_020052d4(void *);                      /* extern */
void func_020089f0(void *);                      /* extern */
void func_02017c14(void *);                      /* extern */
void func_02025070(void *);                      /* extern */
void func_020ca164(void *);                      /* extern */
void func_020ca170(s32);                         /* extern */
extern s32 data_0217f2d8;
extern s32 data_0217f3e8;

s8 *func_020503b0(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x29E4) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x29E4))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x29EC));
        M2C_FIELD(arg0, s32 *, 0x29E8) = 0;
    }
    func_020089f0(arg0 + 0x29D8);
    func_020052d4(arg0 + 0x29CC);
    func_020089f0(arg0 + 0x2418);
    func_020052d4(arg0 + 0x240C);
    M2C_FIELD(arg0, void **, 0x23B4) = &data_0217f3e8;
    func_02025070(arg0 + 0x23B4);
    func_02017c14(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
