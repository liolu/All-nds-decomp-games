#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0xc];
    s32 unk_18;
} Obj;

void func_020f4350(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        arg0->unk_08 = arg1;
    }
    if (arg2 != 0) {
        arg0->unk_18 = arg2;
    }
}
