#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020884b0(void) {
    return -0x17000 - ((Obj *) &data_02143cc0)->unk_28;
}
