#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
} Obj;

void func_020d5730(void) {
    ((Obj *) &data_0213b890)->unk_90 = (u8) (((Obj *) &data_0213b890)->unk_90 & ~2);
}
