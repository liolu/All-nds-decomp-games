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
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_ov085_02221a04(...);
void func_020af480(...);
extern M2C_UNK data_ov085_0222a0d0;

void func_ov085_02221dc4(s32 arg0) {
    s32 temp_r0;

    func_020af454(arg0);
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C));
        if (temp_r0 == 5) {
            func_ov085_02221a04(arg0 + 0x40, 0);
        } else if (temp_r0 == 7) {
            func_ov085_02221a04(arg0 + 0x40, 1);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov085_0222a0d0));
    }
}
}
