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

void func_020c7930(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x24) != 0) {
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x36) =
        (s16) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x36) + 1);
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x36) == 2) {
        ((Obj *) &data_0213b890)->unk_23 = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
        return;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x24) = 1U;
}
