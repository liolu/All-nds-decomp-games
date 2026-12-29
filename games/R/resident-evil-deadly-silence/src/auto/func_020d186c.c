#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
    u8 unk_22;
    u8 unk_23[0x3];
    u16 unk_26;
} Obj;

void func_020d186c(void) {
    if (((Obj *) &data_0213b890)->unk_22 != 0) {
        return;
    }
    ((Obj *) &data_0213b890)->unk_26 = (u16) (((Obj *) &data_0213b890)->unk_26 - 1);
    if (((Obj *) &data_0213b890)->unk_26 == 0) {
        ((Obj *) &data_0213b890)->unk_21 = 2;
    }
}
