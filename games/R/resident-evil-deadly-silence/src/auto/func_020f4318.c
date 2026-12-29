#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x4];
    u16 unk_10;
    u8 unk_12[0x6];
    s32 unk_18;
    u8 unk_1c[0x4];
    u16 unk_20;
} Obj;

void func_020f4318(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_10      = (u16) (arg0->unk_10 & ~1);
    arg0->unk_20      = (u16) (arg0->unk_20 & ~1);
    *(M2C_UNK *) arg1 = (s32) arg0->unk_08;
    arg0->unk_08      = 0;
    *(M2C_UNK *) arg2 = (s32) arg0->unk_18;
    arg0->unk_18      = 0;
}
