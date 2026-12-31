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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual s32 v();
};
extern "C" {
s32 func_0202f084(...);
void func_0202ee88(...);
extern M2C_UNK data_020b0580;

void func_ov000_021c38c8(s8 *arg0) {
    s32 temp_r1;

    if (((VC0 *) (arg0))->v() != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x878));
        if (temp_r1 != 0) {
            if (func_0202f084(&data_020b0580, temp_r1) == 0) {
                return;
            }
            func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x878));
            M2C_FIELD(arg0, s32 *, 0x878) = (s32) (0);
        }
    }
}
}
