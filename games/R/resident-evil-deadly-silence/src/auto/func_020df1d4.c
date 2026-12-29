#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

s32 func_020df1d4(Obj *arg0) {
    return arg0->unk_a8;
}
