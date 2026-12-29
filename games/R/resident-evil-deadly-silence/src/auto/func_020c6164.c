#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c6164(void) {
    Unk1 *temp_r3;

    temp_r3         = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xFC));
    temp_r3->unk_01 = (u8) (temp_r3->unk_01 + 1);
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xFC), s32 *, 4) = 0;
}
