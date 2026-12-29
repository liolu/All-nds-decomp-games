#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

s32 func_020ebf10(Obj *arg0) {
    return arg0->unk_24;
}
