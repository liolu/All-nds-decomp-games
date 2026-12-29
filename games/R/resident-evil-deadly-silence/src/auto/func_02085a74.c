#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

void func_02085a74(Obj *arg0, s32 arg1) {
    arg0->unk_09 = (s8) arg1;
}
