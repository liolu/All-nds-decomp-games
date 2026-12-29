#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0x4];
    s16 unk_18;
} Obj;

void func_02109838(Obj *arg0) {
    arg0->unk_00 = 0;
    arg0->unk_04 = (s32) arg0->unk_00;
    arg0->unk_18 = 0;
    arg0->unk_08 = 0;
    arg0->unk_10 = 0xE;
    arg0->unk_0c = 0;
}
