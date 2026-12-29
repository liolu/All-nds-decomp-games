#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_02088438(void) {
    ((Obj *) &data_021375ac)->unk_18 = 0;
}
