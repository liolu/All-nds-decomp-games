#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    s8 unk_03;
    u8 unk_04[0x2];
    s16 unk_06;
} Obj;

void func_020d02ec(Obj *arg0, s32 arg1) {
    arg0->unk_02 = (s8) arg1;
    arg0->unk_03 = 0;
    arg0->unk_06 = 0;
}
