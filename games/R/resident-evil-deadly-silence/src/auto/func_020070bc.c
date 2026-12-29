#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3ea8];
    s8 unk_3ea8;
    s8 unk_3ea9;
    s8 unk_3eaa;
    u8 unk_3eab;
    s32 unk_3eac;
    s32 unk_3eb0;
    s32 unk_3eb4;
    s32 unk_3eb8;
    s32 unk_3ebc;
    u8 unk_3ec0[0x2c];
    s32 unk_3eec;
    s32 unk_3ef0;
    s32 unk_3ef4;
    s32 unk_3ef8;
    s32 unk_3efc;
    s32 unk_3f00;
    s32 unk_3f04;
} Obj;

void func_020070bc(void) {
    ((Obj *) data_02137298)->unk_3eac = 0;
    ((Obj *) data_02137298)->unk_3eb0 = 0;
    ((Obj *) data_02137298)->unk_3eb4 = 0;
    ((Obj *) data_02137298)->unk_3eaa = 0;
    ((Obj *) data_02137298)->unk_3ea8 = 0;
    ((Obj *) data_02137298)->unk_3eb8 = 0;
    ((Obj *) data_02137298)->unk_3ebc = 2;
    ((Obj *) data_02137298)->unk_3ea9 = 0;
    ((Obj *) data_02137298)->unk_3eec = 0;
    ((Obj *) data_02137298)->unk_3ef0 = 0;
    ((Obj *) data_02137298)->unk_3ef4 = 0;
    ((Obj *) data_02137298)->unk_3ef8 = 0;
    ((Obj *) data_02137298)->unk_3efc = 0;
    ((Obj *) data_02137298)->unk_3f00 = 0;
    ((Obj *) data_02137298)->unk_3f04 = 0;
}
