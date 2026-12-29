#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
} Obj;

void func_0201eaa4(Obj *arg0, s32 arg1, s32 arg2) {
    s16 temp_r3;

    temp_r3 = arg0->unk_a6;
    if ((s32) temp_r3 >= arg2) {
        return;
    }
    arg0->unk_a6 = (s16) (temp_r3 + arg1);
    if ((s32) arg0->unk_a6 > arg2) {
        arg0->unk_a6 = (s16) arg2;
    }
}
