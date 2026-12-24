/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual s32 v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020a2b10(...);
void func_020b8618(...);
s32 func_ov088_02226168(s32 arg0) {
    s32 var_r0;

    if (func_020a2b10(arg0 + 0x44) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x44)))->v();
    }
    if (func_020a2b10(arg0 + 0x4C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x4C)))->v();
    }
    var_r0 = (s32) (func_020a2b10(arg0 + 0x3C));
    if (var_r0 != 0) {
        func_020b8618(arg0 + 0x3C, 1);
        var_r0 = (s32) (((VC0 *) (((s8 *) arg0 + 0x3C)))->v());
    }
    return (s32) (var_r0);
}
}
