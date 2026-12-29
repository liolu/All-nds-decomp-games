#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Obj;

void func_020834cc(M2C_UNK);

void func_0207cf1c(Obj *arg0) {
    arg0->unk_0d = (u8) (arg0->unk_0d & ~0x40);
    func_020834cc((s32) arg0);
}
