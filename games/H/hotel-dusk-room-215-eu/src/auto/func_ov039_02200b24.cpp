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
s32 func_02007998(...);
M2C_UNK func_020079a4(...);
M2C_UNK func_02065b9c(...);
M2C_UNK func_ov039_022017ec(...);
extern M2C_UNK data_02100ee8;

void func_ov039_02200b24(s8 *arg0) {
    s16 temp_r1;
    s32 temp_r0;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AC);
    if (temp_r1 == 0x49) {
        func_02065b9c(arg0);
        return;
    }
    if (temp_r1 != 0x42) {
        return;
    }
    temp_r0 = (s32) (func_02007998(&data_02100ee8));
    switch (temp_r0) {
        case 0:
            func_ov039_022017ec(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_020079a4(&data_02100ee8);
}
}
