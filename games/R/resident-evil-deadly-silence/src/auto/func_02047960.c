#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_02047960(void) {
    return ((Obj *) &data_02137374)->unk_08;
}
