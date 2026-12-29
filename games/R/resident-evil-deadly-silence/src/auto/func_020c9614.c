#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
} Unk3;

typedef struct {
    u8 unk_00[0x28];
    s16 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x5];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c9614(void) {
    s32 temp_r2;
    Unk3 *temp_r1;
    Unk2 *temp_r2_2;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r2 = temp_r3->unk_08;
    if (temp_r2 <= -0x28) {
        temp_r3->unk_02                                                                  = (u8) (temp_r3->unk_02 + 1);
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 8) = -0x28;
        return;
    }
    temp_r3->unk_08   = (s32) (temp_r2 - 2);
    temp_r2_2         = (Unk2 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r2_2->unk_28 = (s16) (temp_r2_2->unk_28 - 0x9E);
    temp_r1           = (Unk3 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r1->unk_2a   = (s16) (temp_r1->unk_2a - 0x9E);
}
