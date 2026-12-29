#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
} Obj;

void func_02075e90(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_24 = (s32) (s16) arg1;
    arg0->unk_28 = (s32) (s16) arg2;
}
