#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0xec];
    u16 unk_180;
} Obj;

void func_0203f6ec(void) {
    ((Obj *) data_027e000c)->unk_92 = 5;
    ((Obj *) data_027e000c)->unk_93 = 0;
    if ((u32) ((Obj *) data_027e000c)->unk_180 >= 0x1194U) {
        return;
    }
    ((Obj *) data_027e000c)->unk_91 = 1;
    ((Obj *) data_027e000c)->unk_92 = 6;
    ((Obj *) data_027e000c)->unk_93 = 0;
}
