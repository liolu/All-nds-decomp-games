/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    s8 unk_23;
    u8 unk_24[0x28];
    void *unk_4c;
} Obj;

void func_020c5d34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c7640(void) {
    ((Obj *) &data_0213b890)->unk_22 = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
    ((Obj *) &data_0213b890)->unk_23 = 0;
    func_020c5d34(1, -0x10, -0x38, 3);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x70) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x7A) = 0;
    func_020c5d34(2, -0x90, -0x68, 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x8C)   = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x96)   = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE9)   = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEA)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xEC)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEF)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEE)   = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF2)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xF0)   = 5;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xC4)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD6)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A)   = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x102) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x100) = 0x85;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10)  = 0xC;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12)  = 2;
}
