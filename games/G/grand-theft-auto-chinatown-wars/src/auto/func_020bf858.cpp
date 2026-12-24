/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
extern M2C_UNK data_ov000_0221afc8;
extern M2C_UNK (**data_ov000_0221b160)();
extern M2C_UNK data_ov000_0221b748;
extern M2C_UNK data_ov000_0221b7a8;

void func_020bf858(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    s32 var_r2;
    s8 *var_r3;
    s32 var_r4;
    s8 *var_r5;

    M2C_FIELD(&data_ov000_0221b7a8, s8 *, 0x18) = (s8) (arg1);
    M2C_FIELD(&data_ov000_0221b7a8, s8 *, 0x1A) = (s8) (arg2);
    M2C_FIELD(&data_ov000_0221b7a8, s8 *, 0x19) = (s8) (arg3);
    var_r2                                      = (s32) (0);
    var_r3                                      = (s8 *) ((s8 *) (&data_ov000_0221afc8));
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x7FC) = (s32) (-1);
        var_r3 += 4;
    } while (var_r2 < 3);
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(&data_ov000_0221b748, s32 *, 0x74) > 0) {
        var_r5 = (s8 *) ((s8 *) (&data_ov000_0221b160));
        do {
            if (func_020aa570((s32) var_r5) != 0) {
                ((VC0 *) (var_r5))->v();
            }
            var_r4 += 1;
            var_r5 += 0x28;
        } while (var_r4 < (s32) M2C_FIELD(&data_ov000_0221b748, s32 *, 0x74));
    }
}
}
