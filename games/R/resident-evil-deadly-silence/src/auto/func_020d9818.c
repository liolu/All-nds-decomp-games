#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Obj;

s32 func_020d9818(Obj *arg0) {
    u8 var_r0;

    if ((s32) (((arg0->unk_44 - ((Unk1 *) data_027e000c)->unk_44) + 0x400) & 0xFFF) < 0x800) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return (s32) var_r0;
}
