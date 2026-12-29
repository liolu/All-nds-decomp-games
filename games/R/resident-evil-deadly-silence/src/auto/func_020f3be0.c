#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_020f3be0(Obj *arg0) {
    arg0->unk_14 = (s32) (arg0->unk_14 + (s32) arg0);
}
