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
void func_02018808(void *);                      /* extern */
void func_02025d3c(void *);                      /* extern */
void func_020bf288(void *);                      /* extern */
void func_020bf294(s32);                         /* extern */
extern s32 data_02174838;
extern s32 data_021749b8;

s8 *func_0205147c(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x29E4) = &data_02174838;
    if (((VC0 *) (arg0 + 0x29E4))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x29EC));
        M2C_FIELD(arg0, s32 *, 0x29E8) = 0;
    }
    func_02008bc8(arg0 + 0x29D8);
    func_0200538c(arg0 + 0x29CC);
    func_02008bc8(arg0 + 0x2418);
    func_0200538c(arg0 + 0x240C);
    M2C_FIELD(arg0, void **, 0x23B4) = &data_021749b8;
    func_02025d3c(arg0 + 0x23B4);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
