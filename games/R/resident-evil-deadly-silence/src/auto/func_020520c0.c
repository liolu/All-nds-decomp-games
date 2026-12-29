#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x140];
    s32 unk_17c;
    u8 unk_180[0x4];
    s32 unk_184;
    s32 unk_188;
    u8 unk_18c[0x4];
    s32 unk_190;
} Obj;

void func_020520c0(void) {
    ((Obj *) data_027e000c)->unk_188 = (s32) (((Obj *) data_027e000c)->unk_188 + ((Obj *) data_027e000c)->unk_17c);
    ((Obj *) data_027e000c)->unk_190 = (s32) (((Obj *) data_027e000c)->unk_190 + ((Obj *) data_027e000c)->unk_184);
    ((Obj *) data_027e000c)->unk_30  = (s32) ((s32) ((Obj *) data_027e000c)->unk_188 >> 0x10);
    ((Obj *) data_027e000c)->unk_38  = (s32) ((s32) ((Obj *) data_027e000c)->unk_190 >> 0x10);
}
