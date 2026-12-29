#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8c;
} Obj;

void func_020c44c4(s32 arg0, s32 arg1, s32 arg2) {
    ((Obj *) &data_0213b890)->unk_84 = arg0;
    ((Obj *) &data_0213b890)->unk_88 = arg1;
    ((Obj *) &data_0213b890)->unk_8c = arg2;
}
