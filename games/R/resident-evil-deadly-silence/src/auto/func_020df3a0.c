#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    s32 unk_4c;
} Obj;

void func_020df3a0(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_48 = arg1;
    arg0->unk_4c = arg2;
}
