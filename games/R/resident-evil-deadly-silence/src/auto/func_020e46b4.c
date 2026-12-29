#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020e46b4(s32 arg0, s32 arg1) {
    ((Obj *) &data_02152590)->unk_00 = arg0;
    ((Obj *) &data_02152590)->unk_04 = arg1;
}
