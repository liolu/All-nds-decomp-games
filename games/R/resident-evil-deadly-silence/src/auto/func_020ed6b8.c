#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020ed6b8(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 + 0x3C);
}
