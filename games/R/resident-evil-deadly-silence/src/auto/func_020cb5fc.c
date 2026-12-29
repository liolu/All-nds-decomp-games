/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
    u8 unk_28[0x24];
    void *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;

s32 _s32_div_f(u16, M2C_UNK);                    /* extern */

void func_020cb5fc(void) {
    s32 temp_r0;
    s32 temp_r3;

    ((Obj *) &data_0213ba90)->unk_6c = (s16) ((s32) M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s32 *, 0x20) >> 0x10);
    M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) = 0;
    temp_r0                                                   = _s32_div_f(((Unk1 *) &data_0213b890)->unk_26, 0x3C);
    if (temp_r0 == 0) {
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) = 0;
    } else {
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) =
            (s16) (M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) - ((u32) (temp_r0 * 0x15554000) >> 0x10));
    }
    temp_r3 = ((Unk1 *) &data_0213b890)->unk_26 - (temp_r0 * 0x3C);
    if (temp_r3 != 0) {
        M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) =
            (s16) (M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s16 *, 0x14) - ((u32) (temp_r3 * 0x5B5555) >> 0x10));
    }
}
