#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020d1614(s32 arg0) {
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x44) = (s8) arg0;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x45) = 0;
}
