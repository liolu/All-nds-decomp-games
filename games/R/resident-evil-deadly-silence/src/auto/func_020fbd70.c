#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0xc];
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

void func_020fbd70(Obj *arg0, Unk1 *arg1) {
    arg0->unk_00 = (s32) arg1->unk_18;
    arg0->unk_14 = (s32) arg1->unk_1c;
    arg0->unk_04 = 0;
    arg0->unk_30 = (s32) ((0x1000 - arg1->unk_18) * arg1->unk_2c * 8);
    arg0->unk_34 = (s32) ((0x1000 - arg1->unk_1c) * arg1->unk_2e * 8);
    arg0->unk_10 = 0;
}
