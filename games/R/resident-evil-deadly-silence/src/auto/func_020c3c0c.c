#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
} Obj;

void func_020c3bd0(M2C_UNK, M2C_UNK);

void func_020c3c0c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_28 = arg1;
    arg0->unk_2c = arg2;
    func_020c3bd0((s32) arg0, arg3);
}
