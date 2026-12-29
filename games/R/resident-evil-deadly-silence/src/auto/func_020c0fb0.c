#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x21];
    s8 unk_21;
} Obj;

extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020c0fb0(void) {
    if (data_0213ad84 == 0) {
        ((Obj *) &data_0213b890)->unk_21 = 1;
    }
}
