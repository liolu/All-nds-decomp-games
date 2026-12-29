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
void func_020c5da8(M2C_UNK);

void func_020c7cc4(void) {
    ((Obj *) &data_0213b890)->unk_22 = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
    ((Obj *) &data_0213b890)->unk_23 = 0;
    func_020c5d34(0, -0x90, -0x68, 0);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x5E)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xB2)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xA8)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xBC) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xC4)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xC5)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xC6) = 7;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xC8) = 2;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD3)  = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD6)  = 0;
    func_020c5da8(0);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x4A)                          = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 4)                            = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 8)                            = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x102)                        = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x100)                        = 0x85;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x18), s8 *, 0xA) = 0x47;
    M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x1C), s8 *, 0xA) = 0x47;
}
