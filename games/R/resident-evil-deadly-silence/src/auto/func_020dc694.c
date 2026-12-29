#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
} Obj;

void func_020dc694(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_8c = (s32) (arg0->unk_8c + arg2);
    arg0->unk_88 = (s32) (arg0->unk_88 + arg2);
}
