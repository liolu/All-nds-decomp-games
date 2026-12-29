#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

void func_020df3b4(Obj *arg0, s32 arg1) {
    arg0->unk_34 = arg1;
}
