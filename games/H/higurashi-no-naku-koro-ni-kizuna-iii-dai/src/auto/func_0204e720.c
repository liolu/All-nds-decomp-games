#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s32 unk_90;
} Obj90;

s32 func_0205376c();
extern M2C_UNK data_020e99e0;

s32 func_0204e720(Obj90 *arg0, s32 *arg1) {
    s32 var_r2;

    if (arg0 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0 || arg1 == 0) {
        if (arg1 != 0) {
            *arg1 = -1;
        }
        func_0205376c(0, &data_020e99e0, -2);
        return -2;
    }
    *arg1 = arg0->unk_90;
    return 0;
}
