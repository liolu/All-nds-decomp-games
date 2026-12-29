#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020f31d8(Obj *arg0, Unk1 *arg1) {
    arg0->unk_00 = (s32) ((s32) arg1 - (u16) (((s32) arg1->unk_02 >> 8) & 0x7F));
    arg0->unk_04 = (s32) (arg1->unk_04 + ((s32) arg1 + 0x10));
}
