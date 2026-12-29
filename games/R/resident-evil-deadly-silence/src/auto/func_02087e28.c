#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_02087e28(void) {
    return (s32) ((Obj *) &data_021375ac)->unk_01;
}
