#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

s32 func_020dbfa0(Obj *arg0) {
    return arg0->unk_18;
}
