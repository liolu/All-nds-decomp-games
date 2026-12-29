/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x15];
    void *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020c8f98(void) {
    Unk1 *temp_ip;

    temp_ip = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    if (M2C_FIELD(temp_ip->unk_18, s16 *, 0x16) == 2) {
        temp_ip->unk_02                                                                     = (u8) (temp_ip->unk_02 + 1);
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s32 *, 8)    = -0x360000;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x1E) = 0x70;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), u8 *, 0x1C)  = 0x80;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s8 *, 0x1D)  = 0x68;
        M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x14) = 0x5A;
    }
}
