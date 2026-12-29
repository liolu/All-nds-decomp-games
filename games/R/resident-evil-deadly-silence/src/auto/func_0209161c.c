#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s8 unk_2e;
} Obj;

void func_0209161c(Obj *arg0, s32 arg1) {
    arg0->unk_2e = (s8) arg1;
}
