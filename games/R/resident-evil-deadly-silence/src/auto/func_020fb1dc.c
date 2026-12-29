#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    u16 unk_2c;
    u16 unk_2e;
} Unk1;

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

void func_020fb1dc(Obj *arg0, Unk1 *arg1) {
    arg0->unk_00 = 0x1000;
    arg0->unk_14 = 0x1000;
    arg0->unk_04 = 0;
    arg0->unk_30 = (s32) ((0 - (arg1->unk_24 * arg1->unk_2c)) * 0x10);
    arg0->unk_34 = (s32) (arg1->unk_28 * arg1->unk_2e * 0x10);
    arg0->unk_10 = 0;
}
