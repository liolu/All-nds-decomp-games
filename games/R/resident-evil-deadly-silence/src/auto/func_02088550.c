#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Obj;

s32 func_02088550(void) {
    ((Obj *) &data_021375ac)->unk_28 = (u8) (((Obj *) &data_021375ac)->unk_28 + 1);
    ((Obj *) &data_021375ac)->unk_28 = (u8) (((Obj *) &data_021375ac)->unk_28 & 0x7F);
    return (s32) (u8) (((Obj *) &data_021375ac)->unk_28 + 1);
}
