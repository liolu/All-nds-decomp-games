#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

s32 func_020df3c4(Obj *arg0) {
    return arg0->unk_30;
}
