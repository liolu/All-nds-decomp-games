#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

void func_02085a8c(Obj *arg0, s32 arg1) {
    arg0->unk_06 = (s8) arg1;
}
