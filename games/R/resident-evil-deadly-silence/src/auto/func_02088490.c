#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s8 unk_0c;
} Obj;

void func_02088490(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_0c = (s8) arg0;
}
