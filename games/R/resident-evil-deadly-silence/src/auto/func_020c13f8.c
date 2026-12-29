#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x25];
    s8 unk_25;
} Obj;

void func_020c4798(M2C_UNK);

void func_020c13f8(void) {
    ((Obj *) &data_0213b890)->unk_25 = 2;
    func_020c4798(4);
}
