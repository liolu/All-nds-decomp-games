#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020ebf08(Obj *arg0) {
    return arg0->unk_20;
}
