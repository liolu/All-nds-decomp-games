#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_020bd43c(M2C_UNK);

void func_020bd560(void) {
    func_020bd43c(((Obj *) &data_0213b890)->unk_4c + 0x10);
}
