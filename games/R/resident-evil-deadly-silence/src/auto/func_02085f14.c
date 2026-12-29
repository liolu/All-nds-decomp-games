#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u16 unk_14;
} Obj;

void func_02085f14(void) {
    ((Obj *) &data_021374cc)->unk_14 = (u16) (((Obj *) &data_021374cc)->unk_14 + 1);
}
