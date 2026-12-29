#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Obj;

s32 func_02090b2c(void) {
    return (s32) (u16) ((((Obj *) &data_02144bc0)->unk_88 + 0x800) & 0xFFF);
}
