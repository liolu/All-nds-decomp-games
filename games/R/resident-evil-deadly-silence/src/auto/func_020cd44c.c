#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Obj;

void func_020cd44c(void) {
    ((Obj *) &data_0213ba90)->unk_6c = (s16) ((s32) M2C_FIELD(((Unk1 *) &data_0213b890)->unk_4c, s32 *, 4) >> 0x10);
}
