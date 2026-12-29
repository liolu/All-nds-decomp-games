#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s8 unk_38;
    u8 unk_39[0x3];
    s32 unk_3c;
} Obj;

void func_020c46d4(s32 arg0, s32 arg1) {
    ((Obj *) &data_0213b890)->unk_38 = (s8) arg0;
    ((Obj *) &data_0213b890)->unk_3c = arg1;
}
