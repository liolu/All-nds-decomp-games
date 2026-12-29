#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2f];
    u8 unk_2f;
} Obj;

s32 func_020915fc(Obj *arg0) {
    return (s32) arg0->unk_2f;
}
