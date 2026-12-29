#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x78];
    s32 unk_78;
} Obj;

void func_020cc2d4(void) {
    ((Obj *) &data_0213b890)->unk_78 = 0;
}
