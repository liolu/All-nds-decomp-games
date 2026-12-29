#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x93];
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xc7];
    u8 unk_16b;
} Obj;

void func_020a9f90(M2C_UNK);

void func_020aa340(Obj *arg0) {
    u8 temp_r3;

    arg0->unk_93 = 6;
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    temp_r3      = arg0->unk_16b;
    arg0->unk_a1 = (s8) (((s32) (temp_r3 & 0x80) >> 7) + 0xE + (((s32) (temp_r3 & 0x20) >> 5) * 2));
    func_020a9f90((s32) arg0);
}
