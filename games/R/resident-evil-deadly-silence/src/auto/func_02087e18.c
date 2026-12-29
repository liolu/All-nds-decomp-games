#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb];
    u8 unk_0b;
} Obj;

s32 func_02087e18(void) {
    return (s32) ((Obj *) &data_021375ac)->unk_0b;
}
