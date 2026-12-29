#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_020ed6b0(Obj *arg0) {
    return arg0->unk_04;
}
