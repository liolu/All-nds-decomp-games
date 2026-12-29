#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Obj;

void func_02083d28(Obj *arg0) {
    arg0->unk_0d = (u8) (arg0->unk_0d & ~1);
    arg0->unk_0d = (u8) (arg0->unk_0d & ~2);
    arg0->unk_0d = (u8) (arg0->unk_0d & ~0x10);
    arg0->unk_0d = (u8) (arg0->unk_0d & ~8);
    arg0->unk_0d = (u8) (arg0->unk_0d | 4);
}
