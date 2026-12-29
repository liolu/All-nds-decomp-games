#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_020f437c(Obj *arg0, s32 arg1) {
    arg0->unk_28 = arg1;
}
