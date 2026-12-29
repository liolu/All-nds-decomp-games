#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020ed834(Obj *arg0) {
    arg0->unk_04 = (s32) (arg0->unk_04 - arg0->unk_00);
}
