#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

void func_020f4304(Obj *arg0, s32 arg1) {
    arg0->unk_2c = arg1;
}
