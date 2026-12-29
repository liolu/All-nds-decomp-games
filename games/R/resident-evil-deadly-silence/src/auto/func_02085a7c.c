#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Obj;

void func_02085a7c(Obj *arg0, s32 arg1) {
    arg0->unk_08 = (s8) arg1;
}
