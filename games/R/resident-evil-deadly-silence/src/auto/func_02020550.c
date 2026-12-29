#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x5a];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0xa];
    s8 unk_a3;
    u8 unk_a4[0xe8];
    s16 unk_18c;
    s16 unk_18e;
    s16 unk_190;
} Obj;

void func_02020550(Obj *arg0) {
    arg0->unk_92  = (u8) (arg0->unk_92 + 1);
    arg0->unk_34  = 0;
    arg0->unk_a3  = 0;
    arg0->unk_98  = 0xF;
    arg0->unk_18c = 0;
    arg0->unk_18e = 0;
    arg0->unk_190 = 0;
}
