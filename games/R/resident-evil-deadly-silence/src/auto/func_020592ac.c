#include "m2c.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
} Obj;

s32 func_020592ac(Obj *arg0) {
    arg0->unk_01 = 0;
    arg0->unk_00 = 0;
    return 1;
}
