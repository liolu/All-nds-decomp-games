#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020dbfa0(M2C_UNK);

s32 func_020df328(Obj *arg0) {
    return func_020dbfa0(arg0->unk_04);
}
