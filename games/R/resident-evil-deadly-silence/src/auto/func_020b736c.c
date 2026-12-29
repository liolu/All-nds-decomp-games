#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;

s32 func_020b736c(void) {
    return (s32) ((Obj *) &data_0213acc4)->unk_18;
}
