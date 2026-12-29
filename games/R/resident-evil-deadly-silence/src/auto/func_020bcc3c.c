#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020bcc3c(void) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x28) =
        (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x28) +
               M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x30));
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x2C) =
        (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x2C) +
               M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x34));
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xC) = (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0xC) +
                                                                     M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x14));
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x10) =
        (s32) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x10) +
               M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s32 *, 0x18));
}
