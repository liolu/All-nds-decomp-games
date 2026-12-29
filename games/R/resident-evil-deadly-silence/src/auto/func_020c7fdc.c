/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
    u8 unk_14[0x126];
    s8 unk_13a;
} Unk3;

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
    u8 unk_14[0x125];
    s8 unk_139;
} Unk2;

typedef struct {
    u8 unk_00[0x12];
    s16 unk_12;
    u8 unk_14[0x124];
    s8 unk_138;
} Unk1;

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    s8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */
s8 _s32_div_f(s16, M2C_UNK);                     /* extern */

void func_020c7fdc(void) {
    s32 var_r2;
    Unk1 *temp_r4;
    Unk2 *temp_r4_2;
    Unk3 *temp_r4_3;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) & 1) {
        var_r2 = 0x01000000;
    } else {
        var_r2 = 0x41000000;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x120) = var_r2;
    temp_r4                                                   = (Unk1 *) (((Obj *) &data_0213b890)->unk_4c);
    temp_r4->unk_138                                          = _s32_div_f(temp_r4->unk_12, 2);
    temp_r4_2                                                 = (Unk2 *) (((Obj *) &data_0213b890)->unk_4c);
    temp_r4_2->unk_139                                        = _s32_div_f(temp_r4_2->unk_12, 2);
    temp_r4_3                                                 = (Unk3 *) (((Obj *) &data_0213b890)->unk_4c);
    temp_r4_3->unk_13a                                        = _s32_div_f(temp_r4_3->unk_12, 2);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x140) = 0x1000;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x142) = 0x1000;
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) == 0x3C) {
        func_020b82fc(0x82);
    }
    if ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) < 0x1E) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4C) = 3;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) == 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4C) = 1;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x48) = 0;
        ((Obj *) &data_0213b890)->unk_23                        = 0;
        ((Obj *) &data_0213b890)->unk_22                        = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
    }
}
