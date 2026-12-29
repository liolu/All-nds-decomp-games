#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    u8 unk_1c[0x10];
    u16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c93dc(void) {
    Unk2 *temp_r2;
    Unk1 *temp_r3;
    Unk3 *temp_r3_2;

    temp_r3         = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r2         = (Unk2 *) (temp_r3->unk_18);
    temp_r3->unk_2c = (u16) (temp_r3->unk_2c - 0x800);
    if (temp_r2->unk_16 != 1) {
        return;
    }
    temp_r3_2         = (Unk3 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    temp_r3_2->unk_02 = (u8) (temp_r3_2->unk_02 + 1);
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x16) = 1;
}
