#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
    s16 unk_36;
    s16 unk_38;
} Obj;

void func_020e314c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_34 = (s16) arg1;
    arg0->unk_36 = (s16) arg2;
    arg0->unk_38 = (s16) arg3;
}
