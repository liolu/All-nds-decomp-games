#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92[0xec];
    s16 unk_17e;
} Obj;

void func_0204ec28(void) {
    ((Obj *) data_027e000c)->unk_17e = (s16) (((Obj *) data_027e000c)->unk_17e + 0x200);
    if ((s32) ((Obj *) data_027e000c)->unk_17e < 0x1600) {
        return;
    }
    ((Obj *) data_027e000c)->unk_17e = 0x1600;
    ((Obj *) data_027e000c)->unk_91  = (u8) (((Obj *) data_027e000c)->unk_91 + 1);
}
