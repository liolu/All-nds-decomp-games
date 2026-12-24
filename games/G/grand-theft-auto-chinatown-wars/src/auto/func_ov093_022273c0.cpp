/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov093_02227968(...);
void func_ov093_022277d8(...);
void func_020a8364(...);
extern M2C_UNK data_021ec7a8;

void func_ov093_022273c0(s32 arg0) {
    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *)arg0))->v();
    func_ov093_02227968(arg0);
    func_ov093_022277d8(arg0);
    func_020a8364((s32) &data_021ec7a8, 0x4CD, 0, 0xD2,  1,  1,  1,  1);
}
}
