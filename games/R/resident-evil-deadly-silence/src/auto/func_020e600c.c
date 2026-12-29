#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020e600c(void) {
    return ((Obj *) &data_02153054)->unk_0c;
}
