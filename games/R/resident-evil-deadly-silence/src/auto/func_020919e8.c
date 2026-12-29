#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_020919e8(Obj *arg0) {
    arg0->unk_00 = (s32) (arg0->unk_00 << 0xC);
    arg0->unk_04 = (s32) (arg0->unk_04 << 0xC);
    arg0->unk_08 = (s32) (arg0->unk_08 << 0xC);
}
