#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_02075e88(Obj *arg0, s32 arg1) {
    arg0->unk_2c = (s16) arg1;
}
