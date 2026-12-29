#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s8 unk_b4;
    s8 unk_b5;
} Obj;

void func_020ae3c8(s32 arg0) {
    ((Obj *) &data_0213b2b4)->unk_b4 = (s8) arg0;
    ((Obj *) &data_0213b2b4)->unk_b5 = 0;
}
