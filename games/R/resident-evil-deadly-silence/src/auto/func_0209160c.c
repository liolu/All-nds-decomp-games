#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_0209160c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk_2c = (s16) (arg1 | (arg2 << 5) | (arg3 << 0xA));
}
