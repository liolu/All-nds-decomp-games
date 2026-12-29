#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020bca78(void) {
    Unk2 *temp_r2;
    u8 var_r0;

    if ((u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x40) >
        (u32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x24)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    temp_r2                           = (Unk2 *) ((var_r0 * 0x1C) + (s32) ((Obj *) &data_0213b890)->unk_4c);
    ((Unk1 *) &data_027e01ac)->unk_20 = (s16) (((s32) temp_r2->unk_0c >> 0xC) - 0x10);
    ((Unk1 *) &data_027e01ac)->unk_22 = (s16) (((s32) temp_r2->unk_10 >> 0xC) - 8);
}
