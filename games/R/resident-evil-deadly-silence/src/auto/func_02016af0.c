#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s8 unk_1e;
    u8 unk_1f[0x71];
    s32 unk_90;
} Obj;

void func_02016af0(Obj *arg0) {
    arg0->unk_90 = (s32) (arg0->unk_90 + 4);
    arg0->unk_1e = 0;
}
