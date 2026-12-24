/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
struct VC4 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov078_02228b68(s8 *arg0) {
    s8 *var_r4;
    s8 *var_r4_2;
    s8 *var_r5;
    s32 var_r4_3;
    s32 var_r6;
    s32 var_r6_2;

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x44)) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x44)))->v();
    }
    var_r6 = (s32) (0);
    var_r4 = (s8 *) ((s8 *) (arg0 + 0x4C));
    do {
        if (func_020a74d8((s32) var_r4) != 0) {
            ((VC2 *) (var_r4))->v();
        }
        var_r6 += 1;
        var_r4 += 8;
    } while (var_r6 < 2);
    var_r6_2 = (s32) (0);
    var_r4_2 = (s8 *) ((s8 *) (arg0 + 0xFC));
    do {
        if (func_020a74d8((s32) var_r4_2) != 0) {
            ((VC1 *) (var_r4_2))->v();
        }
        var_r6_2 += 1;
        var_r4_2 += 8;
    } while (var_r6_2 < 2);
    var_r4_3 = (s32) (0);
    var_r5   = (s8 *) ((s8 *) (arg0 + 0x5C));
    do {
        if (func_020a74d8((s32) var_r5) != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r4_3 += 1;
        var_r5 += 8;
    } while (var_r4_3 < 3);
}
}
