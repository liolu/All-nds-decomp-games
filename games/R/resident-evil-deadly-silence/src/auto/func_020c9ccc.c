#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    s8 unk_22;
} Obj;

void func_020c9ccc(s32 arg0) {
    ((Obj *) &data_0213b890)->unk_21 = (s8) arg0;
    ((Obj *) &data_0213b890)->unk_22 = 0;
}
