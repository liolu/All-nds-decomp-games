#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf6c];
    s32 unk_f6c;
} Obj;

s32 func_02073b2c(void) {
    ((Obj *) &data_0214ccc0)->unk_f6c = 0;
    return (s32) &data_0214ccc0;
}
