/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x8a];
    s16 unk_94;
} Obj;

s32 _s32_div_f(s16, M2C_UNK);                    /* extern */

void func_02047b5c(Obj *arg0) {
    M2C_UNK var_r1;
    s16 temp_r2;
    s32 var_r1_2;

    temp_r2 = arg0->unk_94;
    if ((s32) temp_r2 < 0) {
        ((Unk1 *) &data_02137380)->unk_02 = 9;
        return;
    }
    if (arg0->unk_09 == 0x10) {
        var_r1 = 0x42;
    } else {
        var_r1 = 0x18;
    }
    var_r1_2 = _s32_div_f(temp_r2, var_r1) + 1;
    if (var_r1_2 > 8) {
        var_r1_2 = 8;
    }
    ((Unk1 *) &data_02137380)->unk_02 = (s16) var_r1_2;
}
