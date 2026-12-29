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

void func_020c7c3c(void) {
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x5E) != 0) {
        return;
    }
    if (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xB2) != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_23                         = (u8) (((Obj *) &data_0213b890)->unk_23 + 1);
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0x10) = 0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xC4)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE8)  = 1;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xEE)  = 0;
}
