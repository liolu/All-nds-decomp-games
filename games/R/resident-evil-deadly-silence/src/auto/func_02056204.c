#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22[0x2];
    s8 unk_24;
    u8 unk_25;
    s16 unk_26;
} Obj;

void func_02056204(s32 arg0, s32 arg1) {
    ((Obj *) &data_0213b890)->unk_21 = (s8) arg0;
    ((Obj *) &data_0213b890)->unk_26 = (s16) arg1;
    ((Obj *) &data_0213b890)->unk_24 = 0;
}
