#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
    s16 unk_34;
} Obj;

void func_020915d4(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_32 = (s16) (arg0->unk_32 + arg1);
    arg0->unk_34 = (s16) (arg0->unk_34 + arg2);
}
