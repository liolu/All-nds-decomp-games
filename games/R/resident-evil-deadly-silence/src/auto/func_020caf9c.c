#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
} Obj;

s32 func_020caf9c(void) {
    if (((Obj *) &data_0213b890)->unk_1e == 0x1F) {
        return 1;
    }
    return 0;
}
