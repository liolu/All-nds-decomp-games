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

void func_020c6568(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) - 0x7D0);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x140) = 0x1000;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x142) = (s16) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10);
    if ((s32) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) <= 0x64) {
        ((Obj *) &data_0213b890)->unk_22                         = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0x1000;
    }
}
