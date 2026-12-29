#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
} Obj;

s32 func_020f4364(Obj *arg0) {
    return arg0->unk_1c * 8;
}
