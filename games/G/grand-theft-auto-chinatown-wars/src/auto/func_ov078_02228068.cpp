/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020ad6a4(...);
void func_ov078_02228068(s8 *arg0) {
    s8 *var_r4;
    s32 var_r6;
    s8 *var_r7;

    var_r6 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x188) > 0) {
        var_r4 = (s8 *) ((s8 *) (arg0 + 0x1C));
        var_r7 = (s8 *) (arg0);
        do {
            if ((func_020a74d8((s32) var_r4) != 0) && (func_020ad6a4((s32) var_r4) != 0)) {
                M2C_FIELD(var_r7, s32 *, 0x84) = (s32) (1);
                ((VC0 *) (var_r4))->v();
                M2C_FIELD(arg0, s32 *, 0x184) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x184) - 1));
            }
            var_r6 += 1;
            var_r4 += 8;
            var_r7 += 0x1C;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x188));
    }
}
}
