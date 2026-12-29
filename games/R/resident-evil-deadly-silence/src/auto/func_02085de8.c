#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x16];
    u16 unk_16;
    u8 unk_18[0x8];
    u16 unk_20;
} Obj;

void func_02085de8(void) {
    if ((u32) ((Obj *) &data_021374cc)->unk_20 > 0x3E7U) {
        ((Obj *) &data_021374cc)->unk_20 = 0x3E7U;
    }
    if ((u32) ((Obj *) &data_021374cc)->unk_16 < (u32) ((Obj *) &data_021374cc)->unk_20) {
        ((Obj *) &data_021374cc)->unk_16 = (u16) ((Obj *) &data_021374cc)->unk_20;
    }
}
