#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x18];
    s32 unk_30;
} Obj;

void func_020e0b74(Obj *arg0, s32 arg1) {
    if (arg1 >= 0) {
        arg0->unk_30 = arg1;
        return;
    }
    arg0->unk_30 = (s32) arg0->unk_14;
}
