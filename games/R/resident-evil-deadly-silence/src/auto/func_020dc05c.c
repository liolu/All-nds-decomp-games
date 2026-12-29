#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x78];
    s32 unk_78;
    s32 unk_7c;
} Obj;

void func_020dc05c(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_78 = arg1;
    arg0->unk_7c = arg2;
}
