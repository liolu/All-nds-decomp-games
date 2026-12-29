#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_020db668(Obj *arg0, s32 arg1) {
    arg0->unk_20 = arg1;
}
