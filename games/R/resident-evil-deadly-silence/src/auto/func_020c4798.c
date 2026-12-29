#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s8 unk_20;
    s8 unk_21;
    s8 unk_22;
    s8 unk_23;
} Obj;

void func_020c4798(s32 arg0) {
    ((Obj *) &data_0213b890)->unk_20 = (s8) arg0;
    ((Obj *) &data_0213b890)->unk_21 = 0;
    ((Obj *) &data_0213b890)->unk_22 = 0;
    ((Obj *) &data_0213b890)->unk_23 = 0;
}
