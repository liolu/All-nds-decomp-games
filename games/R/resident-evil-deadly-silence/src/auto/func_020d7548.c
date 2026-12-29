#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_020d7548(void) {
    return ((Obj *) &data_02141cc0)->unk_40;
}
