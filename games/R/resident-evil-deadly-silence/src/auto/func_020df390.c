#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

void func_020df390(Obj *arg0, s32 arg1) {
    arg0->unk_40 = arg1;
}
