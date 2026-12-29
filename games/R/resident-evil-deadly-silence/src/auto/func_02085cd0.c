#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

s32 func_02085cd0(void) {
    return ((Obj *) &data_021374cc)->unk_24;
}
