#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

s32 func_020930bc(Obj *arg0) {
    s32 var_r2;
    u8 temp_r1;

    var_r2                                                    = 0;
    M2C_FIELD(((s32) arg0 + (arg0->unk_04 * 4)), s32 *, 0x18) = 0;
    temp_r1                                                   = arg0->unk_04;
    if (temp_r1 != 0) {
        var_r2       = 1;
        arg0->unk_04 = (u8) (temp_r1 - 1);
    }
    return var_r2;
}
