#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x6];
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0xce];
    u8 unk_e4;
} Obj;

void func_02012838(Unk1 *arg0, Obj *arg1) {
    u8 temp_r3;

    arg1->unk_08 = (s32) (arg1->unk_08 - arg1->unk_12);
    arg1->unk_12 = (s16) (arg1->unk_12 - 2);
    if ((s32) arg1->unk_12 < 0) {
        arg1->unk_12 = 0;
    }
    temp_r3      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r3 - 1);
    if (temp_r3 != 0) {
        return;
    }
    arg1->unk_12 = 0x12C;
    arg1->unk_14 = 0x104;
    arg1->unk_e4 = 0x32U;
    arg0->unk_05 = 3;
}
