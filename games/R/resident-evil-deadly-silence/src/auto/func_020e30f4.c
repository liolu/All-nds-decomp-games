#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020e30f4(Obj *arg0) {
    return arg0->unk_0c;
}
