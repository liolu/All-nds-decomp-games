/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Obj;

M2C_UNK func_02074ef0(M2C_UNK);

s32 func_020a9d18(void) {
    u8 var_r0;

    var_r0 = ((Obj *) &data_02143cc0)->unk_f4e;
    if (var_r0 == 4) {
        var_r0 = 2;
    }
    if (func_02074ef0((s32) (u8) (var_r0 + 9)) >= 0) {
        return 1;
    }
    return 0;
}
