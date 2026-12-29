#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u8 unk_30[0x2];
    u16 unk_32;
} Obj;

s32 func_020f42e4(Obj *arg0) {
    s32 temp_r2;

    arg0->unk_32 = (u16) (arg0->unk_32 & ~1);
    temp_r2      = arg0->unk_2c;
    arg0->unk_2c = 0;
    return temp_r2;
}
