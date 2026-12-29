#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 unk_1c;
} Obj;

s32 func_020d234c(void) {
    if (((Obj *) &data_0213b890)->unk_1c == 4) {
        return 1;
    }
    return 0;
}
