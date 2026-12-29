#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020ebeb8(Obj *arg0) {
    arg0->unk_0c = 1;
}
