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
s32 func_020a74d8(...);
void func_020a787c(...);
s32 func_ov062_0222249c(...);
void func_020af480(...);
extern M2C_UNK data_ov062_02228ed0;

void func_ov062_022231d4(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    *(s8 *) func_ov062_02222bc0(arg0 + 0x48, 2) = 1;
    if (func_020a74d8(arg0 + 0xDC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xDC)))->v();
    }
    if (func_020a74d8(arg0 + 0xE4) != 0) {
        func_020a787c(arg0 + 0xE4, 0);
    }
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0xEC);
    do {
        if (func_020a74d8(func_ov062_0222249c(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_0222249c(temp_r4, var_r5);
                ((VC0 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228ed0));
    }
}
}
