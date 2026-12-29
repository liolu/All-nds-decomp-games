#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

s32 func_020df3bc(Obj *arg0) {
    return arg0->unk_2c;
}
