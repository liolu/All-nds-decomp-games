#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Obj;

s32 func_020d6060(s32 arg0) {
    u8 var_r2;

    if (arg0 != 0) {
        var_r2 = ((Obj *) &data_0213ae4c)->unk_02;
    } else {
        var_r2 = 0;
    }
    if ((var_r2 | (((Unk1 *) &data_0213ad3c)->unk_02 & 0x4010)) != 0) {
        return 1;
    }
    return 0;
}
