#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x703];
    u8 unk_703;
} Obj;

s32 func_020d88f8(void) {
    return (s32) ((Obj *) &data_0213caa0)->unk_703;
}
