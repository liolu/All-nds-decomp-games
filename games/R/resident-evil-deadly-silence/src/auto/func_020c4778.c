#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s8 unk_54;
    s8 unk_55;
    s8 unk_56;
    s8 unk_57;
} Obj;

void func_020c4778(s32 arg0) {
    ((Obj *) &data_0213b890)->unk_54 = (s8) arg0;
    ((Obj *) &data_0213b890)->unk_55 = 0;
    ((Obj *) &data_0213b890)->unk_56 = 0;
    ((Obj *) &data_0213b890)->unk_57 = 0;
}
