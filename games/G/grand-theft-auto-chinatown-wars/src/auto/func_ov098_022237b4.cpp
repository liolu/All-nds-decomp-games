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
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af454(...);
void func_020ac7d0(...);
void func_020abdb8(...);
void func_020af480(...);
extern M2C_UNK data_ov098_0222e708;

void func_ov098_022237b4(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e708));
    }
}
}
