#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

s32 func_0209f0bc(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) ((Obj *) &data_02143cc0)->unk_f74 >= 0x3800) {
        var_r0 |= 2;
    }
    if ((s32) ((Obj *) &data_02143cc0)->unk_f7c >= 0x2000) {
        var_r0 |= 1;
    }
    return var_r0;
}
