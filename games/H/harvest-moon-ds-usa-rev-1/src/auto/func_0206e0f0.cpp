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
void func_020176c4(void *);                      /* extern */
void func_02025070(void *);                      /* extern */
void func_020ca164(void *);                      /* extern */
void func_020ca170(s32);                         /* extern */
extern s32 data_0217f2d8;
extern s32 data_0217f3e8;

s8 *func_0206e0f0(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x2B94) = &data_0217f2d8;
    if (((VC0 *) (arg0 + 0x2B94))->v9() == 0) {
        func_020ca170(M2C_FIELD(arg0, s32 *, 0x2B9C));
        M2C_FIELD(arg0, s32 *, 0x2B98) = 0;
    }
    func_020089f0(arg0 + 0x2B88);
    func_020052d4(arg0 + 0x2B7C);
    func_020089f0(arg0 + 0x25C8);
    func_020052d4(arg0 + 0x25BC);
    M2C_FIELD(arg0, void **, 0x2510) = &data_0217f3e8;
    func_02025070(arg0 + 0x2510);
    func_020176c4(arg0);
    func_020ca164(arg0);
    return arg0;
}
}
