/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov099_02228218;

s32 func_ov099_02224b90(s32 arg0, M2C_UNK *arg1) {
    s32 sp0[2];
    s32 var_r4;

    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if (func_020a6f30(arg1) == 0) {
        return 0;
    }
    func_020abcc4(sp0, arg1);
    if (func_020a74d8(sp0) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp0);
    if (var_r4 != 0) {
        return 0;
    }
    if (func_020a74d8(arg0 + 0x60) != 0) {
        return 0;
    }
    func_020abc28(arg0 + 0x60, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228218));
    return 1;
}
