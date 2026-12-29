#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0x10];
    s32 unk_54;
} Obj;

void func_020d87f0(s32 arg0) {
    if ((u32) (((Obj *) &data_02141cc0)->unk_40 - 9) > 1U) {
        ((Obj *) &data_02141cc0)->unk_54 = arg0;
    }
}
