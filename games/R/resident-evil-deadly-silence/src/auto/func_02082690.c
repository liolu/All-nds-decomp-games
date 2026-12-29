#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Obj;

void func_02082df8(M2C_UNK);

void func_02082690(Obj *arg0) {
    arg0->unk_0d = (u8) (arg0->unk_0d | 0x20);
    func_02082df8((s32) arg0);
}
