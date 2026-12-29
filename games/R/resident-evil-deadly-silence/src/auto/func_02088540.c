#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x23];
    s8 unk_23;
} Obj;

void func_02088540(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_23 = (s8) arg0;
}
