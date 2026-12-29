#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
} Obj;

s32 func_02088658(void) {
    return ((Obj *) &data_021375ac)->unk_58;
}
