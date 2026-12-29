#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020b1e9c(s32 arg0, Obj *arg1) {
    arg1->unk_04 = 0;
}
