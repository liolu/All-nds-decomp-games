#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_02088520(void) {
    return ((Obj *) &data_021375ac)->unk_1c;
}
