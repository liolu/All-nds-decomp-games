#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

void func_020df398(Obj *arg0, s32 arg1) {
    arg0->unk_3c = arg1;
}
