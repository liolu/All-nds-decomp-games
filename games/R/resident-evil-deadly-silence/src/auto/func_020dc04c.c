#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
} Obj;

s32 func_020dc04c(Obj *arg0) {
    return (s32) arg0->unk_98;
}
