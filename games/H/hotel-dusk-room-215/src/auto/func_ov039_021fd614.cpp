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
    virtual s32 v();
};
extern "C" {
s32 func_02007904(...);
M2C_UNK func_02007910(...);
M2C_UNK func_02064cac(...);
M2C_UNK func_ov039_021fe2d4(...);
extern M2C_UNK data_020fda08;

void func_ov039_021fd614(s8 *arg0) {
    s16 temp_r1;
    s32 temp_r0;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AC);
    if (temp_r1 == 0x49) {
        func_02064cac(arg0);
        return;
    }
    if (temp_r1 != 0x42) {
        return;
    }
    temp_r0 = (s32) (func_02007904(&data_020fda08));
    switch (temp_r0) {
        case 0:
            func_ov039_021fe2d4(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_02007910(&data_020fda08);
}
}
