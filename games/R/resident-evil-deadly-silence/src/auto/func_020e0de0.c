#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
} Obj;

s32 func_020e0de0(Obj *arg0) {
    return (s32) arg0->unk_01;
}
