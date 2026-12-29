#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    u8 unk_23;
} Obj;

s32 func_02088530(void) {
    return (s32) ((Obj *) &data_021375ac)->unk_23;
}
