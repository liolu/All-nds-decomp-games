#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;

void func_02085a6c(Obj *arg0, s32 arg1) {
    arg0->unk_07 = (s8) arg1;
}
