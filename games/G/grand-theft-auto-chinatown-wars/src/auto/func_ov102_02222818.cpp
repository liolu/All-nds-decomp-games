/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_ov102_02221c38(...);
s32 func_ov102_022220b0(...);
s32 func_020a74d8(...);
extern M2C_UNK data_ov102_02228980;

void func_ov102_02222818(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_ov102_02221c38((s32) &data_ov102_02228980);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x48);
    do {
        if (func_020a74d8(func_ov102_022220b0(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov102_022220b0(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x58) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
}
}
