#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa9];
    s8 unk_a9;
} Obj;

void func_020e15bc(Obj *arg0, s32 arg1) {
    arg0->unk_a9 = (s8) arg1;
}
