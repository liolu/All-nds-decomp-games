#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

s32 func_02102ab8(Obj *arg0) {
    return (s32) arg0->unk_04;
}
