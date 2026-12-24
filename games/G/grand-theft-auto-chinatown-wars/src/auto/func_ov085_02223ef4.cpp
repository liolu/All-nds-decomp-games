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
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020a719c(...);
void func_020a7004(...);
void func_020af480(...);
extern M2C_UNK data_ov085_02229ac0;

void func_ov085_02223ef4(s32 arg0) {
    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    func_020a719c(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229ac0));
}
}
