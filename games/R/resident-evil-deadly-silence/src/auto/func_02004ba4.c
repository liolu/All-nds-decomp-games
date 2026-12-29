#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u8 unk_1e;
} Obj;

s32 func_02004ba4(Obj *arg0) {
    u8 temp_r0;

    temp_r0 = data_02136ea4;
    if ((u32) arg0->unk_1e > (u32) temp_r0) {
        data_02136ea4 = temp_r0 + 1;
        return (s32) temp_r0;
    }
    return -1;
}
