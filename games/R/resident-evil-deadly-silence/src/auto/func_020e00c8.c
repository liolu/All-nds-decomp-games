#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020da3cc(M2C_UNK);

void func_020e00c8(Obj *arg0) {
    func_020da3cc(arg0->unk_04);
}
