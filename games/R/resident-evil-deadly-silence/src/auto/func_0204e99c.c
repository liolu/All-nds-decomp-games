#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    u8 unk_92[0x4];
    s8 unk_96;
} Obj;

void func_0204e99c(void) {
    ((Obj *) data_027e000c)->unk_90 = 1;
    ((Obj *) data_027e000c)->unk_91 = 0;
    ((Obj *) data_027e000c)->unk_96 = 0;
}
