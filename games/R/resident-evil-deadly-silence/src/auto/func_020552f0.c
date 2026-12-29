#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
} Obj;

void func_020552f0(s32 arg0) {
    ((Obj *) data_027e000c)->unk_a6 = (s16) arg0;
    if ((u32) (u8) (((Obj *) data_027e000c)->unk_a2 - 0x15) < 7U) {
        ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 - 0xD);
    }
    if ((u32) (u8) (((Obj *) data_027e000c)->unk_a2 - 7) < 7U) {
        ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 - 0xD);
    }
    if ((u32) (u8) (((Obj *) data_027e000c)->unk_a2 - 0x17) < 3U) {
        ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 - 0xE);
    }
    if ((u32) (u8) (((Obj *) data_027e000c)->unk_a2 - 9) < 3U) {
        ((Obj *) data_027e000c)->unk_a6 = (s16) (((Obj *) data_027e000c)->unk_a6 - 0xE);
    }
}
