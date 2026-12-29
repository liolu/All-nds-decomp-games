#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_0210b8e8(s32 arg0) {
    ((Obj *) &data_0215a8e0)->unk_20 = arg0;
}
