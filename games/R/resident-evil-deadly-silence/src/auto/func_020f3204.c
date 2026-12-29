#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    M2C_UNK *unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020f3204(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00 = &data_02127a84;
    arg0->unk_04 = arg1;
    arg0->unk_08 = arg2;
    arg0->unk_0c = 0;
}
