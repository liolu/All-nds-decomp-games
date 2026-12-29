#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x98];
    s32 unk_98;
} Obj;

void func_020f4c48(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    ((Obj *) &data_021543a4)->unk_98 = (s32) (arg0 | (arg1 << 0x10) | (var_r2 << 0xF));
}
