/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_ov083_022297dc(...);
void func_ov083_02225970(...);
s32 func_ov083_02225af0(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov083_0222978c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_ov083_022297dc(arg0);
    func_ov083_02225970(arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x34);
    do {
        if (func_020aa570(func_ov083_02225af0(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov083_02225af0(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
