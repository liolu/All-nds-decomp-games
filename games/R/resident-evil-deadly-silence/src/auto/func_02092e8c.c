#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    s16 unk_0e;
    s32 unk_10;
} Obj;

void func_02092e8c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_10 = arg1;
    arg0->unk_0e = (s16) arg2;
    arg0->unk_0c = (s16) arg3;
}
