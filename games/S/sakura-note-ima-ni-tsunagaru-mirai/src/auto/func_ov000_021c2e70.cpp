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
    virtual void v();
};
extern "C" {
s32 func_0206dd24(...);
s32 func_0206dd48(...);
s32 func_02008a40(...);
extern M2C_UNK data_020940d0;
extern M2C_UNK data_021c1a60;
extern M2C_UNK data_ov000_021d436c;

void func_ov000_021c2e70(void) {
    s32 temp_r0;
    s32 var_r1;

    func_0206dd24(&data_021c1a60, 0);
    do {
        temp_r0 = (s32) (func_0206dd48(&data_021c1a60, 5));
        if (temp_r0 != 0) {
            var_r1 = (s32) (temp_r0);
            if (temp_r0 != 0) {
                var_r1 = (s32) (func_02008a40(temp_r0, &data_020940d0, &data_ov000_021d436c, -1));
            }
            if (var_r1 != 0) {
                ((VC0 *) ((M2C_UNK *)var_r1))->v();
            }
        }
    } while (temp_r0 != 0);
}
}
