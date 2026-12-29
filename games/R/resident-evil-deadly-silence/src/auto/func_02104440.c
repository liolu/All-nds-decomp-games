#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

void func_02104440(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00 = 0;
    arg0->unk_02 = 0;
    arg0->unk_04 = arg1;
    arg0->unk_08 = arg2;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
}
