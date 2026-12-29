#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    void *unk_64;
} Obj;

s32 func_02088604(void) {
    return (s32) M2C_FIELD(((Obj *) &data_021375ac)->unk_64, u8 *, 0x17B);
}
