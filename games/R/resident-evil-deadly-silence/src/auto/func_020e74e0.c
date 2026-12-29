#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    s8 unk_03;
} Obj;

void func_020e74e0(Obj *arg0, s32 arg1) {
    if ((s32) arg0 != 0) {
        arg0->unk_03 = (s8) arg1;
    }
}
