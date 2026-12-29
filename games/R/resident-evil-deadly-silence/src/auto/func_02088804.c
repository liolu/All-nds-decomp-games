#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x29];
    s8 unk_29;
    s8 unk_2a;
    s8 unk_2b;
} Obj;

void func_02088804(s32 arg0, s32 arg1, s32 arg2) {
    ((Obj *) &data_021375ac)->unk_29 = (s8) arg0;
    ((Obj *) &data_021375ac)->unk_2a = (s8) arg1;
    ((Obj *) &data_021375ac)->unk_2b = (s8) arg2;
}
