/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020aa570(...);
void func_020a1684(...);
s32 func_ov085_02223bf8(...);
void func_ov085_02223830(...);
s32 func_ov085_022239c4(...);
void func_ov085_02226170(...);
void func_ov085_022260f4(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_020a74d8(arg0 + 0x2A0) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2A0)))->v();
    }
    if (func_020aa570(arg0 + 0x298) != 0) {
        func_020a1684(arg0 + 0x298, 0);
        ((VC0 *) (((s8 *) arg0 + 0x298)))->v();
    }
    var_r4 = (s32) (0);
    do {
        func_ov085_02223830(func_ov085_02223bf8(arg0 + 0x1C, var_r4), 0);
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = (s32) (0);
    do {
        func_ov085_02226170(func_ov085_022239c4(arg0 + 0x154, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
}
}
