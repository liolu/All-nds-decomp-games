#include "engine.h"
#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s16 unk_02;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

void func_0207690c(Obj *arg0) {
    arg0->unk_00 = 0;
    arg0->unk_01 = 0;
    arg0->unk_02 = 0;
    arg0->unk_04 = 0;
    arg0->unk_10 = 0;
}
