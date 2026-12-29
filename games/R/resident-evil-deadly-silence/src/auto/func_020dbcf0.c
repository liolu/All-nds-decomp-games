#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s32 unk_90;
} Obj;

s32 func_020dbcf0(Obj *arg0) {
    return arg0->unk_90;
}
