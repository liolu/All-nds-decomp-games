/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov062_02222bc0(...);
s32 func_ov062_0222249c(...);
s32 func_020a74d8(...);
void func_020af480(...);
extern M2C_UNK data_ov062_02228eb0;

void func_ov062_022234c4(s8 *arg0) {
    s32 temp_r4;
    s32 var_r5;

    *(s8 *) func_ov062_02222bc0(arg0 + 0x48, 1) = 1;
    var_r5                                      = (s32) (0);
    temp_r4                                     = (s32) (arg0 + 0xC4);
    do {
        if (func_020a74d8(func_ov062_0222249c(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_0222249c(temp_r4, var_r5);
                ((VC1 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    if (func_020a74d8(arg0 + 0xBC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xBC)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02228eb0));
    }
}
}
