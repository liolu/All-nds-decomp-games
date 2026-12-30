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
s32 func_020078dc(...);
M2C_UNK func_020078e8(...);
M2C_UNK func_02065874(...);
M2C_UNK func_ov039_021fed98(...);
extern M2C_UNK data_020fde48;

void func_ov039_021fe0e4(s8 *arg0) {
    s16 temp_r1;
    s32 temp_r0;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AC);
    if (temp_r1 == 0x49) {
        func_02065874(arg0);
        return;
    }
    if (temp_r1 != 0x42) {
        return;
    }
    temp_r0 = (s32) (func_020078dc(&data_020fde48));
    switch (temp_r0) {
        case 0:
            func_ov039_021fed98(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_020078e8(&data_020fde48);
}
}
