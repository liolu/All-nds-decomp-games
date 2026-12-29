/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
} Obj;

s32 func_01ff881c();                                /* extern */

s32 func_0200ea0c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if ((u32) (u8) (((Obj *) &data_02143cc0)->unk_0f + 0xFF) > 1U) {
        var_r2 = func_01ff881c(arg0, arg1);
    }
    return var_r2;
}
