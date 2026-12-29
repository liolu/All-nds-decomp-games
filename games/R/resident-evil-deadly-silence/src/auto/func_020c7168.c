/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    u8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c7168(void) {
    if (!(M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), u8 *, 0xA) & 0x20)) {
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) != 0) {
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), s8 *, 0xA) = 0x46;
        return;
    }
    ((Obj *) &data_0213b890)->unk_23 = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x4C) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x4C) | 2);
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x1C), s8 *, 0xA) = 0x47;
}
