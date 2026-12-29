#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    u8 unk_0a[0xa];
    s16 unk_14;
    s16 unk_16;
    s8 unk_18;
    s8 unk_19;
    s8 unk_1a;
    s8 unk_1b;
    s16 unk_1c;
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    s8 unk_26;
} Obj;

void func_020c4dd8(Obj *arg0) {
    arg0->unk_08 = 0;
    arg0->unk_14 = 0;
    arg0->unk_16 = 0;
    arg0->unk_1c = 0;
    arg0->unk_1e = 0;
    arg0->unk_18 = 0x7F;
    arg0->unk_19 = 0x7F;
    arg0->unk_1a = 0x7F;
    arg0->unk_20 = 0x1000;
    arg0->unk_22 = 0x1000;
    arg0->unk_1b = 0x7F;
    arg0->unk_24 = 0;
    arg0->unk_26 = 0;
}
