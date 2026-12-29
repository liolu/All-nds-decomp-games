#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Obj;

s32 func_02088618(void) {
    return ((Obj *) &data_021375ac)->unk_48;
}
