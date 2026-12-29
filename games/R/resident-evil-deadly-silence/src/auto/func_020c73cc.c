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

void func_020c5d34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c73cc(void) {
    ((Obj *) &data_0213b890)->unk_23 = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
    func_020c5d34(0, 0x10, -0x28, 4);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54)                          = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x60)                         = 0x7F;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x62)                         = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8)                          = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE9)                          = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEA)                         = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEC)                         = 2;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEF)                          = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEE)                          = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF2)                          = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF0)                          = 4;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12)                         = 1;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), s8 *, 0xA) = 0x40;
}
