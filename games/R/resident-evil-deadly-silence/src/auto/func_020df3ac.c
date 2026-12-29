#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9c];
    s32 unk_9c;
} Obj;

void func_020df3ac(Obj *arg0, s32 arg1) {
    arg0->unk_9c = arg1;
}
