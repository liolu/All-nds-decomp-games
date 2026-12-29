/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x178];
    u8 unk_178;
    u8 unk_179[0x343];
    u8 unk_4bc;
} Obj;

s32 func_02087f48();
s32 func_0208c014();
s32 func_0208bd74();
u32 func_02088520();                                /* extern */

s32 func_0208bcb8(Obj *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    if (arg0->unk_178 == 0) {
        return 0;
    }
    if (arg0->unk_4bc == 0) {
        if ((func_02088520() % 6U) != 0) {
            return 0;
        }
        if (((u32) func_02087f48() % 3U) != 0) {
            return 0;
        }
        goto block_7;
    }
block_7:
    if (((u32) func_02087f48() % 3U) == 0) {
        var_r1 = 9;
    } else {
        var_r1 = (func_02087f48() & 7) + 1;
    }
    var_r4 = func_0208c014((s32) arg0, var_r1, arg1);
    if (var_r4 == 0) {
        return 0;
    }
    if (func_0208bd74((s32) arg0, var_r4) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
