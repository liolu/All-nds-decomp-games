#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x18];
    s32 unk_30;
    s32 unk_34;
} Obj;

void func_020fafc4(Obj *arg0) {
    arg0->unk_00 = 0x1000;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0x1000;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
}
