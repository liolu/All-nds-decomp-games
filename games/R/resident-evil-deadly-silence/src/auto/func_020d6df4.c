#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

void func_020d6df4(s32 arg0) {
    ((Obj *) &data_02141cc0)->unk_4c = arg0;
}
