#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

void func_0202ec14(void) {
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    if ((s32) data_027e0018 >= 0xFA0) {
        return;
    }
    ((Obj *) data_027e000c)->unk_91 = 1;
    ((Obj *) data_027e000c)->unk_92 = 8;
    ((Obj *) data_027e000c)->unk_93 = 0;
    ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a - 4);
}
