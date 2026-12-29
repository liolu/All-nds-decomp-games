#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u8 unk_0c;
} Obj;

s32 func_02088480(void) {
    return (s32) ((Obj *) &data_021375ac)->unk_0c;
}
