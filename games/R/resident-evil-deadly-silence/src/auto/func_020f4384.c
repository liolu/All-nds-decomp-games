#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s8 unk_24;
    s8 unk_25;
} Obj;

void func_020f4384(Obj *arg0) {
    arg0->unk_20 = 0;
    arg0->unk_24 = 0;
    arg0->unk_25 = 0;
}
