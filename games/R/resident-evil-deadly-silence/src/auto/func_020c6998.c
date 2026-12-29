/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
    u8 unk_23[0x29];
    void *unk_4c;
} Obj;

void func_020c6998(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) - 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) == 0) {
        ((Obj *) &data_0213b890)->unk_22                          = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10)  = 0x10;
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12E) = 1;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) & 0x10) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12E) = 1;
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x12E) = 0;
}
