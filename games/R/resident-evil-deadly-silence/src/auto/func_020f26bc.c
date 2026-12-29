#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1000];
    s32 unk_1000;
    s32 unk_1004;
} Obj;

void func_020f26bc(Obj *arg0) {
    arg0->unk_1000 = 0;
    arg0->unk_1004 = (s32) arg0->unk_1000;
}
