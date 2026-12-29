#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x53c];
    void *unk_53c;
} Unk1;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Obj;

s32 func_020a9c5c(void) {
    s32 var_r0;

    var_r0 = *((u8 *) ((s8 *) &data_0211dcfc + (((Obj *) &data_02143cc0)->unk_f4e * 4))) -
             M2C_FIELD(((Unk1 *) &data_02147cc0)->unk_53c, u8 *, 1);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
