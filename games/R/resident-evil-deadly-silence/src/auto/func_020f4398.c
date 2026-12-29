#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s8 unk_24;
    s8 unk_25;
} Obj;

void func_020f4398(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->unk_20 = arg1;
    arg0->unk_24 = (s8) arg3;
    arg0->unk_25 = (s8) arg4;
}
