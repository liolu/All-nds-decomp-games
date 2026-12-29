#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020d757c(s32 arg0) {
    ((Obj *) &data_02141cc0)->unk_08 = arg0;
}
