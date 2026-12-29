#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

s32 func_020dbcf8(Obj *arg0) {
    return arg0->unk_94;
}
