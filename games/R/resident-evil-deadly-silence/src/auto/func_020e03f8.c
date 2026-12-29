#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
} Obj;

s32 func_020e03f8(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_1c = arg1;
    arg0->unk_18 = arg2;
    return 1;
}
