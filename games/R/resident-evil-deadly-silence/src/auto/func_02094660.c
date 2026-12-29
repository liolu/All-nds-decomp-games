/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x42];
    u8 unk_42;
    u8 unk_43;
} Obj;

s32 func_020b3a00();                       /* extern */
s32 func_020b3a24();                       /* extern */

s32 func_02094660(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    var_r0  = arg0;
    temp_r4 = var_r0;
    if (((Obj *) temp_r4)->unk_42 != 0xFF) {
        var_r0 = func_020b3a24(&data_0213bde0);
    }
    if (((Obj *) temp_r4)->unk_43 != 0xFF) {
        var_r0 = func_020b3a00(&data_0213bde0);
    }
    return var_r0;
}
