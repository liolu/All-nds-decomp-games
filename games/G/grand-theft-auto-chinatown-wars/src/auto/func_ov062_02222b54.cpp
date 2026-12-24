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
s32 func_ov062_02221014(...);
void func_020af480(...);
extern M2C_UNK data_ov062_02228f50;

void func_ov062_02222b54(s8 *arg0) {
    s32 var_r4;

    *(s8 *) func_ov062_02222bc0(arg0 + 0x48, 3) = 1;
    if (func_020a74d8(arg0 + 0x104) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x104)))->v();
    }
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov062_02221014((s32) (arg0 + 0x10C), var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov062_02221014((s32) (arg0 + 0x10C), var_r4);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02228f50));
    }
}
}
