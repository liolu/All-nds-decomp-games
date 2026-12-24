/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020aeedc(...);
s32 func_020a1988(...);
void func_020a1ac4(...);
void func_020a239c(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ec67c;

void func_ov021_02227414(s8 *arg0) {
    s32 var_r4;
    s8 *var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x2034) == 0) {
        func_020af454((s32) (arg0 + 0x204C));
        func_020aeedc((s32) &data_021ec67c, 1);
        func_020a1ac4(func_020a1988(0), 1, 1);
        func_020a239c(func_020a1988(0), 0);
        var_r4 = (s32) (0);
        var_r5 = (s8 *) ((s8 *) (arg0 + 0x2108));
        do {
            if (func_020aa570((s32) var_r5) != 0) {
                ((VC0 *) (var_r5))->v();
            }
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < 0xC);
    }
}
}
