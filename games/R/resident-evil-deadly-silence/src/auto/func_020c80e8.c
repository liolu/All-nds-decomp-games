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

void func_020c80e8(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) + 0x800);
    if ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) > 0x1000) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x1000;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12) = 0x5A;
        ((Obj *) &data_0213b890)->unk_23                         = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x49)  = 0;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x120) = 0x01000000;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x140) = 0x1000;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x142) = (s16) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10);
}
