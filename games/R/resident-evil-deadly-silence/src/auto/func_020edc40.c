#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc204];
    s32 unk_c204;
} Obj;

void func_020edc40(Obj *arg0) {
    arg0->unk_c204 = 1;
}
