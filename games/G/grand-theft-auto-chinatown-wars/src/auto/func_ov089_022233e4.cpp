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
struct VC5 {
    virtual void v();
};
struct VC6 {
    virtual void v();
};
struct VC7 {
    virtual void v();
};
struct VC8 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov089_022233dc(...);
s32 func_020a74d8(...);
void func_ov089_022234d0(...);
void func_ov089_022233e4(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0xB0);
    do {
        if (func_020a74d8(func_ov089_022233dc(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov089_022233dc(temp_r4, var_r5);
                ((VC8 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC7 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC6 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x90) != 0) {
        ((VC5 *) (((s8 *) arg0 + 0x90)))->v();
    }
    func_ov089_022234d0(arg0 + 0x58);
    if (func_020a74d8(arg0 + 0xA0) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0xA0)))->v();
    }
    if (func_020a74d8(arg0 + 0x98) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x98)))->v();
    }
    if (func_020a74d8(arg0 + 0x80) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x80)))->v();
    }
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
}
}
