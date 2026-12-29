#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Obj;

s32 func_02088628(void) {
    return (s32) ((Obj *) &data_021375ac)->unk_03;
}
