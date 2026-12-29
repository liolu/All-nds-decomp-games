#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_020ec258(Obj *arg0, s32 arg1) {
    arg0->unk_10 = arg1;
}
