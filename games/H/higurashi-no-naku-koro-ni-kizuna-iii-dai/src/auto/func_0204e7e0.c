#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s64 unk_94;
} Obj94;

s64 func_0204e774(s64);
s32 func_0205376c();
extern M2C_UNK data_020e99ec;

s32 func_0204e7e0(Obj94 *arg0, s64 *arg1) {
    s32 var_r1;
    s64 r;

    if (arg0 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0 || arg1 == 0) {
        if (arg1 != 0) {
            *arg1 = -1;
        }
        func_0205376c(0, &data_020e99ec, -2);
        return -2;
    }
    r     = func_0204e774(arg0->unk_94);
    *arg1 = r;
    return 0;
}
