/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x3e48];
    s32 unk_3e48;
} Obj;

s32 func_0200e068(s32, s32, s32, M2C_UNK);          /* extern */

s32 func_02007be8(void) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) (data_02137298 + 0x3E48);
    if (((Obj *) data_02137298)->unk_3e48 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    var_r0 = var_r1 & 2;
    if ((var_r0 == 0) && (var_r1 == 0)) {
        temp_r1 = temp_r3->unk_34;
        if (temp_r1 >= 0) {
            var_r2 = 1 << temp_r1;
        } else {
            var_r2 = 0;
        }
        var_r0 = func_0200e068(temp_r3->unk_2c, temp_r3->unk_30, var_r2, 0);
    }
    return var_r0;
}
