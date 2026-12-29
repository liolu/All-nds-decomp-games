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

void func_020c79d8(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x5E) != 0) {
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xB2) != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_23                        = 0;
    ((Obj *) &data_0213b890)->unk_22                        = (u8) (((Obj *) &data_0213b890)->unk_22 + 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xC4) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xD6) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x54) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xA8) = 0;
}
