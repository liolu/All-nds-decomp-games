#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020fdba4(Obj *arg0) {
    s32 temp_r2;

    temp_r2 = arg0->unk_08;
    if (temp_r2 < (s32) arg0->unk_0c) {
        arg0->unk_08 = (s32) (temp_r2 + 1);
    }
}
