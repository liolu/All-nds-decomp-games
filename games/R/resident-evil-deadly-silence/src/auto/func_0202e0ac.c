#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
} Obj;

void func_0202e0ac(void) {
    ((Obj *) data_027e000c)->unk_90  = 1;
    ((Obj *) data_027e000c)->unk_91  = 0;
    ((Obj *) data_027e000c)->unk_92  = 1;
    ((Obj *) data_027e000c)->unk_93  = 0;
    ((Unk1 *) data_02137338)->unk_0e = 0;
}
