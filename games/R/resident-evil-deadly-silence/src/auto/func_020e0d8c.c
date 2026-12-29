#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x40];
    s32 unk_58;
} Obj;

s32 func_020e0d8c(Obj *arg0, s32 arg1) {
    s32 temp_r2;

    arg0->unk_58 = arg1;
    temp_r2      = arg0->unk_14;
    if ((s32) arg0->unk_58 > temp_r2) {
        arg0->unk_58 = temp_r2;
    }
    return arg0->unk_58;
}
