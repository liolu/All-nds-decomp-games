#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2f];
    s8 unk_2f;
} Obj;

void func_02091604(Obj *arg0, s32 arg1) {
    arg0->unk_2f = (s8) arg1;
}
