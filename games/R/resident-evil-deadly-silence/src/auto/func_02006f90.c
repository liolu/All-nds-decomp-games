#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eb0];
    s32 unk_3eb0;
    s32 unk_3eb4;
} Obj;

void func_02006f90(s32 arg0, s32 arg1) {
    ((Obj *) data_02137298)->unk_3eb0 = arg0;
    ((Obj *) data_02137298)->unk_3eb4 = arg1;
}
