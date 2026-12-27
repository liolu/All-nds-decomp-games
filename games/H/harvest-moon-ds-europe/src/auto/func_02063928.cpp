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

void func_0200538c(void *);                      /* extern */
void func_02008bc8(void *);                      /* extern */
void func_020182b8(void *);                      /* extern */
void func_02025d3c(void *);                      /* extern */
void func_020bf288(void *);                      /* extern */
void func_020bf294(s32);                         /* extern */
extern s32 data_02174838;
extern s32 data_021749b8;

s8 *func_02063928(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x2B94) = &data_02174838;
    if (((VC0 *) (arg0 + 0x2B94))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x2B9C));
        M2C_FIELD(arg0, s32 *, 0x2B98) = 0;
    }
    func_02008bc8(arg0 + 0x2B88);
    func_0200538c(arg0 + 0x2B7C);
    func_02008bc8(arg0 + 0x25C8);
    func_0200538c(arg0 + 0x25BC);
    M2C_FIELD(arg0, void **, 0x2510) = &data_021749b8;
    func_02025d3c(arg0 + 0x2510);
    func_020182b8(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
