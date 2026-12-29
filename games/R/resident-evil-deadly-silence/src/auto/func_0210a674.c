#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_0210a674(s32 arg0) {
    ((Obj *) &data_0215a864)->unk_0c = arg0;
}
