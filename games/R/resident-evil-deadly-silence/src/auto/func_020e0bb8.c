#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    s32 unk_3c;
} Obj;

void func_020e0bb8(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_38 = arg1;
    arg0->unk_3c = arg2;
}
