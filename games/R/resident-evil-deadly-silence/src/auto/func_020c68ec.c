/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

M2C_UNK func_020c5d34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020c68ec(void) {
    if (M2C_FIELD(&data_0213b890, u8 *, 0x23) == 0) {
        M2C_FIELD(&data_0213b890, u8 *, 0x23) = (u8) (M2C_FIELD(&data_0213b890, u8 *, 0x23) + 1);
        func_020c5d34(0, -0x38, -0x40, 5);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54)  = 1;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) = 0x96;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) != 0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12E) = 1;
        return;
    }
    ((Obj *) &data_0213b890)->unk_20                        = 0x201;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4B) = 0;
}
