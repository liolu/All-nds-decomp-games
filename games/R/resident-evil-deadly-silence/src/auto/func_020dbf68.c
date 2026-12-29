#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc0];
    s32 unk_c0;
} Obj;

s32 func_020dbf68(Obj *arg0) {
    return arg0->unk_c0;
}
