#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020da480(M2C_UNK);

void func_020e00ec(Obj *arg0, s32 arg1) {
    arg0->unk_08 = arg1;
    func_020da480(arg0->unk_04);
}
