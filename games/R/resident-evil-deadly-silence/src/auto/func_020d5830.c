#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s8 unk_24;
} Obj;

void func_020c4798(M2C_UNK);

void func_020d5830(s32 arg0) {
    ((Obj *) &data_0213b890)->unk_24 = (s8) arg0;
    func_020c4798(3);
}
