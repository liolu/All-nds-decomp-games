#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

s32 func_020885c0(void) {
    return ((Obj *) &data_021375ac)->unk_64;
}
