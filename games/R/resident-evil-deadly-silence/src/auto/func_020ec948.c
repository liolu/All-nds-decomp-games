#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

s32 func_020ec948(Obj *arg0) {
    return arg0->unk_10;
}
