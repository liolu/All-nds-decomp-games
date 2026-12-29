#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x50];
    u16 unk_50;
} Obj;

s32 func_020d7558(void) {
    return (s32) ((Obj *) &data_02141cc0)->unk_50;
}
