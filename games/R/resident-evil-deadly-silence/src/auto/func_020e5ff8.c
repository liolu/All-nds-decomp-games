#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020e5ff8(void) {
    ((Obj *) &data_02153054)->unk_0c = 1;
}
