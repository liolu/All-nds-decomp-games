#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Obj;

void func_020884a0(s32 arg0) {
    ((Obj *) &data_021375ac)->unk_0e = (s8) arg0;
}
