#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
} Obj;

void func_02092de8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((Obj *) &data_0213e394)->unk_22 = (s16) arg0;
    ((Obj *) &data_0213e394)->unk_24 = (s16) arg1;
    ((Obj *) &data_0213e394)->unk_26 = (s16) arg2;
    ((Obj *) &data_0213e394)->unk_28 = (s16) arg3;
}
