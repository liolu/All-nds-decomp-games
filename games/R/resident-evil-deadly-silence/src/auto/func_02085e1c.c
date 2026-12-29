#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1a];
    u16 unk_1a;
    u8 unk_1c[0x6];
    u16 unk_22;
} Obj;

void func_02085e1c(void) {
    if ((u32) ((Obj *) &data_021374cc)->unk_22 > 0x3E7U) {
        ((Obj *) &data_021374cc)->unk_22 = 0x3E7U;
    }
    if ((u32) ((Obj *) &data_021374cc)->unk_1a < (u32) ((Obj *) &data_021374cc)->unk_22) {
        ((Obj *) &data_021374cc)->unk_1a = (u16) ((Obj *) &data_021374cc)->unk_22;
    }
}
