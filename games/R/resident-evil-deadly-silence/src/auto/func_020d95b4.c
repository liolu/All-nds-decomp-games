#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s16 unk_50;
} Obj;

void func_020d95b4(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_50 = (s16) (arg1 | (arg2 << 5) | (arg3 << 0xA));
}
