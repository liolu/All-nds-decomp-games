#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    void *unk_64;
} Obj;

void func_020884f0(void) {
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s16 *, 0x350) = 0;
}
