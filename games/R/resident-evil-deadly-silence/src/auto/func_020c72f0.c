/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c72f0(void) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x20) == 0) {
        var_r2 = 1;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x20) == 0x1E) {
        if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEF) != 0) {
            var_r2 = 1;
            goto block_6;
        }
        ((Obj *) &data_0213b890)->unk_20 = 2;
        return;
    }
block_6:
    if (var_r2 != 0) {
        M2C_FIELD(&data_0213b890, s8 *, 0x23)                                            = 1;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE9)                          = 1;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEA)                         = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEC)                         = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xEF)                          = 0U;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEE)                          = 1;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF2)                          = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF0)                          = 5;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54)                          = 0;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8)                          = 1;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), s8 *, 0xA) = 0x47;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x1C), s8 *, 0xA) = 0x47;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12)                         = 2;
    }
}
